#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#ifdef _WIN32
#include <conio.h>
#else
#include <termios.h>
#include <unistd.h>
#endif

struct Account {
    int acc_no;
    char name[50];
    char address[100];
    char phone[20];
    int pin;
    float balance;
};

struct Account A;

FILE *fp, *ft;

// Function declarations
void userMenu();
void adminMenu();
void createAccount();
void viewInfo();
void updateInfo();
void deleteAccount();
void checkBalance();
void depositMoney();
void withdrawMoney();
void showAllAccounts();
int inputPinMasked();
int generateRandomAccount();
int adminLogin();
int generateOTP();
void formatPhone(char *inputPhone, char *formattedPhone);

// Platform-independent getch() for masked PIN
int getch_masked() {
#ifdef _WIN32
    return _getch();
#else
    struct termios oldt, newt;
    int ch;
    tcgetattr(STDIN_FILENO, &oldt);
    newt = oldt;
    newt.c_lflag &= ~(ICANON | ECHO);
    tcsetattr(STDIN_FILENO, TCSANOW, &newt);
    ch = getchar();
    tcsetattr(STDIN_FILENO, TCSANOW, &oldt);
    return ch;
#endif
}

// Main function
int main() {
    int choice;
    srand(time(NULL)); // For random account number

    while(1) {
        printf("\n====== BANKING SYSTEM ======\n");
        printf("1. User Mode\n2. Admin Mode\n0. Exit\nEnter choice: ");
        scanf("%d", &choice);
        switch(choice){
            case 1: userMenu(); break;
            case 2: if(adminLogin()) adminMenu(); else printf("Invalid Admin Password!\n"); break;
            case 0: exit(0);
            default: printf("Invalid Choice!\n");
        }
    }
    return 0;
}

// =================== USER MENU ===================
void userMenu() {
    int choice;
    while(1) {
        printf("\n--- USER MENU ---\n");
        printf("1. Create Account\n2. Check Balance\n3. View Account Info\n4. Update Account Info\n5. Delete Account\n0. Back\nEnter choice: ");
        scanf("%d", &choice);
        switch(choice){
            case 1: createAccount(); break;
            case 2: checkBalance(); break;
            case 3: viewInfo(); break;
            case 4: updateInfo(); break;
            case 5: deleteAccount(); break;
            case 0: return;
            default: printf("Invalid Choice!\n");
        }
    }
}

// =================== ADMIN MENU ===================
void adminMenu() {
    int choice;
    while(1) {
        printf("\n--- ADMIN MENU ---\n");
        printf("1. Deposit Money\n2. Withdraw Money (OTP, min balance 49 Taka)\n3. View All Accounts\n0. Back\nEnter choice: ");
        scanf("%d", &choice);
        switch(choice){
            case 1: depositMoney(); break;
            case 2: withdrawMoney(); break;
            case 3: showAllAccounts(); break;
            case 0: return;
            default: printf("Invalid Choice!\n");
        }
    }
}

// =================== ADMIN LOGIN ===================
int adminLogin() {
    char pass[20];
    printf("Enter Admin Password: ");
    scanf("%s", pass);
    if(strcmp(pass, "1234") == 0) return 1;
    return 0;
}

// =================== CREATE ACCOUNT ===================
void createAccount() {
    fp = fopen("accounts.dat","ab");
    if(!fp){ printf("Error opening file!\n"); return; }

    A.acc_no = generateRandomAccount();
    printf("Enter Name: ");
    getchar();
    gets(A.name);
    printf("Enter Address: ");
    gets(A.address);

    char phoneInput[20];
    printf("Enter Phone Number: ");
    scanf("%s", phoneInput);
    formatPhone(phoneInput, A.phone); // convert to +88 format automatically

    printf("Set 3-digit PIN: ");
    A.pin = inputPinMasked();

    A.balance = 500.00; // Default starting balance
    fwrite(&A,sizeof(A),1,fp);
    fclose(fp);

    printf("\nAccount Created Successfully!\nYour Account Number: %d\n", A.acc_no);
    printf("Initial Balance: %.2f Taka\n", A.balance);
}

// =================== FORMAT PHONE ===================
void formatPhone(char *inputPhone, char *formattedPhone){
    if(strncmp(inputPhone, "+88", 3) == 0){
        strcpy(formattedPhone, inputPhone);
    } else if(inputPhone[0] == '0'){
        sprintf(formattedPhone, "+88%s", inputPhone);
    } else {
        strcpy(formattedPhone, inputPhone); // leave as is
    }
}

// =================== GENERATE RANDOM ACCOUNT NUMBER ===================
int generateRandomAccount() {
    int acc;
    fp = fopen("accounts.dat","rb");
    if(!fp){
        fp = fopen("accounts.dat","wb");
        fclose(fp);
        fp = fopen("accounts.dat","rb");
    }
    do{
        acc = rand()%9000 + 1000; // 1000 - 9999
        rewind(fp);
        int unique = 1;
        while(fread(&A,sizeof(A),1,fp)){
            if(A.acc_no == acc){ unique = 0; break; }
        }
        if(unique) break;
    } while(1);
    fclose(fp);
    return acc;
}

// =================== INPUT PIN MASKED ===================
int inputPinMasked() {
    int pin = 0, i=0;
    char ch;
    while(i<3){
        ch = getch_masked();
        if(ch>='0' && ch<='9'){
            printf("*");
            pin = pin*10 + (ch-'0');
            i++;
        }
    }
    printf("\n");
    return pin;
}

// =================== CHECK BALANCE ===================
void checkBalance() {
    int acc, pin, found=0;
    printf("Enter Account Number: ");
    scanf("%d",&acc);
    printf("Enter PIN: ");
    pin = inputPinMasked();

    fp = fopen("accounts.dat","rb");
    while(fread(&A,sizeof(A),1,fp)){
        if(A.acc_no == acc && A.pin == pin){
            printf("Current Balance: %.2f Taka\n", A.balance);
            found =1;
            break;
        }
    }
    fclose(fp);
    if(!found) printf("Invalid Account or PIN!\n");
}

// =================== VIEW ACCOUNT INFORMATION ===================
void viewInfo() {
    int acc, pin, found=0;
    printf("Enter Account Number: ");
    scanf("%d",&acc);
    printf("Enter PIN: ");
    pin = inputPinMasked();

    fp = fopen("accounts.dat","rb");
    while(fread(&A,sizeof(A),1,fp)){
        if(A.acc_no == acc && A.pin == pin){
            printf("\n--- ACCOUNT INFORMATION ---\n");
            printf("Account Number: %d\n", A.acc_no);
            printf("Name: %s\n", A.name);
            printf("Address: %s\n", A.address);
            printf("Phone: %s\n", A.phone);
            printf("Balance: %.2f Taka\n", A.balance);
            found=1;
            break;
        }
    }
    fclose(fp);
    if(!found) printf("Invalid Account or PIN!\n");
}

// =================== UPDATE INFORMATION ===================
void updateInfo() {
    int acc, pin, found=0;
    printf("Enter Account Number: ");
    scanf("%d",&acc);
    printf("Enter PIN: ");
    pin = inputPinMasked();

    fp = fopen("accounts.dat","rb+");
    while(fread(&A,sizeof(A),1,fp)){
        if(A.acc_no==acc && A.pin==pin){
            printf("Enter New Name: ");
            getchar();
            gets(A.name);
            printf("Enter New Address: ");
            gets(A.address);
            char phoneInput[20];
            printf("Enter New Phone Number: ");
            scanf("%s", phoneInput);
            formatPhone(phoneInput, A.phone);

            fseek(fp,-sizeof(A),SEEK_CUR);
            fwrite(&A,sizeof(A),1,fp);
            printf("Information Updated Successfully!\n");
            found=1;
            break;
        }
    }
    fclose(fp);
    if(!found) printf("Invalid Account or PIN!\n");
}

// =================== DELETE ACCOUNT ===================
void deleteAccount() {
    int acc, pin, found=0;
    printf("Enter Account Number: ");
    scanf("%d",&acc);
    printf("Enter PIN: ");
    pin = inputPinMasked();

    fp = fopen("accounts.dat","rb");
    ft = fopen("temp.dat","wb");

    while(fread(&A,sizeof(A),1,fp)){
        if(A.acc_no!=acc || A.pin!=pin){
            fwrite(&A,sizeof(A),1,ft);
        } else found=1;
    }
    fclose(fp); fclose(ft);

    remove("accounts.dat");
    rename("temp.dat","accounts.dat");

    if(found) printf("Account Deleted Successfully!\n");
    else printf("Invalid Account or PIN!\n");
}

// =================== ADMIN: DEPOSIT MONEY ===================
void depositMoney() {
    int acc, found=0;
    float amount;
    printf("Enter Account Number to Deposit: ");
    scanf("%d",&acc);

    fp = fopen("accounts.dat","rb+");
    while(fread(&A,sizeof(A),1,fp)){
        if(A.acc_no==acc){
            printf("Enter Amount to Deposit: ");
            scanf("%f",&amount);
            A.balance+=amount;

            fseek(fp,-sizeof(A),SEEK_CUR);
            fwrite(&A,sizeof(A),1,fp);
            printf("Deposit Successful! New Balance: %.2f Taka\n",A.balance);
            found=1;
            break;
        }
    }
    fclose(fp);
    if(!found) printf("Account Not Found!\n");
}

// =================== ADMIN: WITHDRAW MONEY (OTP) ===================
void withdrawMoney() {
    int acc, found=0, otp, userOTP;
    float amount;

    printf("Enter Account Number to Withdraw: ");
    scanf("%d",&acc);

    fp = fopen("accounts.dat","rb+");
    while(fread(&A,sizeof(A),1,fp)){
        if(A.acc_no==acc){
            otp = generateOTP();
            printf("OTP sent to user: %d\n", otp);
            printf("Enter OTP to confirm: ");
            scanf("%d",&userOTP);

            if(userOTP!=otp){ printf("Incorrect OTP! Withdrawal cancelled.\n"); fclose(fp); return; }

            printf("Enter Amount to Withdraw: ");
            scanf("%f",&amount);
            if(amount > (A.balance - 49)){
                printf("Cannot withdraw. Minimum balance Taka 49 required!\n"); fclose(fp); return;
            }

            A.balance-=amount;
            fseek(fp,-sizeof(A),SEEK_CUR);
            fwrite(&A,sizeof(A),1,fp);
            printf("Withdrawal Successful! New Balance: %.2f Taka\n", A.balance);
            found=1;
            break;
        }
    }
    fclose(fp);
    if(!found) printf("Account Not Found!\n");
}

// =================== ADMIN: VIEW ALL ACCOUNTS ===================
void showAllAccounts() {
    fp = fopen("accounts.dat","rb");
    printf("\n--- ALL ACCOUNTS INFORMATION (Admin Only) ---\n");
    while(fread(&A,sizeof(A),1,fp)){
        printf("Acc No: %d | Name: %s | Address: %s | Phone: %s | Balance: %.2f Taka\n",
               A.acc_no, A.name, A.address, A.phone, A.balance);
    }
    fclose(fp);
}

// =================== GENERATE OTP ===================
int generateOTP() {
    return rand()%9000 + 1000; // 4-digit OTP
}
