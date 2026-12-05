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

/* ================= STRUCTURES ================= */

struct Account {
    int acc_no;
    char name[50];
    char address[100];
    char phone[20];
    int pin;
    float balance;
};

struct Transaction {
    int acc_no;
    char type[15]; // Deposit, Withdraw, TransferIn, TransferOut
    float amount;
    char datetime[30];
};

struct Account A;
FILE *fp;

/* ================= FUNCTION DECLARATIONS ================= */

void userMenu();
void adminMenu();
int adminLogin();

void createAccount();
void viewInfo();
void updateInfo();
void deleteAccount();
void checkBalance();

void depositMoney();
void withdrawMoney();
void fundTransfer();
void changePIN();

void showAllAccounts();
void logTransaction(int acc_no, char *type, float amount);
void viewTransactionHistory();
void generateMonthlyStatementPDF();

int inputPinMasked();
int generateRandomAccount();
int generateOTP();
void formatPhone(char *inputPhone, char *formattedPhone);
int getch_masked();

/* ================= MAIN ================= */

int main() {
    int choice;
    srand(time(NULL));

    while (1) {
        printf("\n====== BANKING SYSTEM ======\n");
        printf("1. User Mode\n2. Admin Mode\n0. Exit\nEnter choice: ");
        scanf("%d", &choice);

        if (choice == 1) userMenu();
        else if (choice == 2) {
            if (adminLogin()) adminMenu();
            else printf("Invalid Admin Password!\n");
        }
        else if (choice == 0) exit(0);
        else printf("Invalid Choice!\n");
    }
}

/* ================= MENUS ================= */

void userMenu() {
    int choice;
    while (1) {
        printf("\n--- USER MENU ---\n");
        printf("1. Create Account\n");
        printf("2. Check Balance\n");
        printf("3. View Account Info\n");
        printf("4. Update Account Info\n");
        printf("5. Delete Account\n");
        printf("6. Fund Transfer (OTP)\n");
        printf("7. Change PIN (OTP + Admin)\n");
        printf("8. Monthly Statement (PDF)\n");
        printf("0. Back\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: createAccount(); break;
            case 2: checkBalance(); break;
            case 3: viewInfo(); break;
            case 4: updateInfo(); break;
            case 5: deleteAccount(); break;
            case 6: fundTransfer(); break;
            case 7: changePIN(); break;
            case 8: generateMonthlyStatementPDF(); break;
            case 0: return;
            default: printf("Invalid Choice!\n");
        }
    }
}

void adminMenu() {
    int choice;
    while (1) {
        printf("\n--- ADMIN MENU ---\n");
        printf("1. Deposit Money\n");
        printf("2. Withdraw Money (OTP, min balance 49)\n");
        printf("3. View All Accounts\n");
        printf("4. View Transaction History\n");
        printf("0. Back\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: depositMoney(); break;
            case 2: withdrawMoney(); break;
            case 3: showAllAccounts(); break;
            case 4: viewTransactionHistory(); break;
            case 0: return;
            default: printf("Invalid Choice!\n");
        }
    }
}

/* ================= ADMIN LOGIN ================= */

int adminLogin() {
    char pass[20];
    printf("Enter Admin Password: ");
    scanf("%s", pass);
    return strcmp(pass, "111025") == 0;
}

/* ================= ACCOUNT ================= */

void createAccount() {
    A.acc_no = generateRandomAccount();

    printf("Enter Name: ");
    getchar();
    fgets(A.name, sizeof(A.name), stdin);
    A.name[strcspn(A.name, "\n")] = 0;

    printf("Enter Address: ");
    fgets(A.address, sizeof(A.address), stdin);
    A.address[strcspn(A.address, "\n")] = 0;

    char phoneInput[20];
    printf("Enter Phone Number: ");
    scanf("%s", phoneInput);
    formatPhone(phoneInput, A.phone);

    printf("Set 3-digit PIN: ");
    A.pin = inputPinMasked();

    A.balance = 500.0;

    fp = fopen("accounts.dat", "ab");
    fwrite(&A, sizeof(A), 1, fp);
    fclose(fp);

    printf("Account Created Successfully!\nAccount Number: %d\n", A.acc_no);
}

/* ================= UTILITIES ================= */

void formatPhone(char *inputPhone, char *formattedPhone) {
    if (strncmp(inputPhone, "+88", 3) == 0)
        strcpy(formattedPhone, inputPhone);
    else if (inputPhone[0] == '0')
        sprintf(formattedPhone, "+88%s", inputPhone);
    else
        strcpy(formattedPhone, inputPhone);
}

int generateRandomAccount() {
    return rand() % 9000 + 1000;
}

int inputPinMasked() {
    int pin = 0;
    char ch;
    for (int i = 0; i < 3; i++) {
        ch = getch_masked();
        printf("*");
        pin = pin * 10 + (ch - '0');
    }
    printf("\n");
    return pin;
}

int generateOTP() {
    return rand() % 9000 + 1000;
}

/* ================= USER FUNCTIONS ================= */

void checkBalance() {
    int acc, pin;
    printf("Enter Account Number: ");
    scanf("%d", &acc);
    printf("Enter PIN: ");
    pin = inputPinMasked();

    fp = fopen("accounts.dat", "rb");
    while (fread(&A, sizeof(A), 1, fp)) {
        if (A.acc_no == acc && A.pin == pin) {
            printf("Balance: %.2f Taka\n", A.balance);
            fclose(fp);
            return;
        }
    }
    fclose(fp);
    printf("Invalid Account or PIN!\n");
}

void viewInfo() {
    int acc, pin;
    printf("Enter Account Number: ");
    scanf("%d", &acc);
    printf("Enter PIN: ");
    pin = inputPinMasked();

    fp = fopen("accounts.dat", "rb");
    while (fread(&A, sizeof(A), 1, fp)) {
        if (A.acc_no == acc && A.pin == pin) {
            printf("\nName: %s\nAddress: %s\nPhone: %s\nBalance: %.2f\n",
                   A.name, A.address, A.phone, A.balance);
            fclose(fp);
            return;
        }
    }
    fclose(fp);
    printf("Invalid Account or PIN!\n");
}

void updateInfo() {
    int acc, pin;
    printf("Enter Account Number: ");
    scanf("%d", &acc);
    printf("Enter PIN: ");
    pin = inputPinMasked();

    fp = fopen("accounts.dat", "rb+");
    while (fread(&A, sizeof(A), 1, fp)) {
        if (A.acc_no == acc && A.pin == pin) {
            getchar();
            printf("New Name: ");
            fgets(A.name, 50, stdin);
            A.name[strcspn(A.name, "\n")] = 0;
            printf("New Address: ");
            fgets(A.address, 100, stdin);
            A.address[strcspn(A.address, "\n")] = 0;
            printf("New Phone: ");
            scanf("%s", A.phone);

            fseek(fp, -sizeof(A), SEEK_CUR);
            fwrite(&A, sizeof(A), 1, fp);
            fclose(fp);
            printf("Updated Successfully!\n");
            return;
        }
    }
    fclose(fp);
    printf("Invalid Account or PIN!\n");
}

void deleteAccount() {
    int acc, pin;
    FILE *ft = fopen("temp.dat", "wb");

    printf("Enter Account Number: ");
    scanf("%d", &acc);
    printf("Enter PIN: ");
    pin = inputPinMasked();

    fp = fopen("accounts.dat", "rb");
    while (fread(&A, sizeof(A), 1, fp)) {
        if (!(A.acc_no == acc && A.pin == pin))
            fwrite(&A, sizeof(A), 1, ft);
    }
    fclose(fp);
    fclose(ft);

    remove("accounts.dat");
    rename("temp.dat", "accounts.dat");
    printf("Account Deleted (if credentials matched).\n");
}

/* ================= TRANSACTIONS ================= */

void depositMoney() {
    int acc;
    float amt;
    printf("Account Number: ");
    scanf("%d", &acc);

    fp = fopen("accounts.dat", "rb+");
    while (fread(&A, sizeof(A), 1, fp)) {
        if (A.acc_no == acc) {
            printf("Amount: ");
            scanf("%f", &amt);
            A.balance += amt;
            fseek(fp, -sizeof(A), SEEK_CUR);
            fwrite(&A, sizeof(A), 1, fp);
            logTransaction(acc, "Deposit", amt);
            fclose(fp);
            printf("Deposit Successful!\n");
            return;
        }
    }
    fclose(fp);
}

void withdrawMoney() {
    int acc, otp, userOTP;
    float amt;
    printf("Account Number: ");
    scanf("%d", &acc);

    fp = fopen("accounts.dat", "rb+");
    while (fread(&A, sizeof(A), 1, fp)) {
        if (A.acc_no == acc) {
            otp = generateOTP();
            printf("OTP sent: %d\n", otp);
            scanf("%d", &userOTP);
            if (otp != userOTP) break;

            printf("Amount: ");
            scanf("%f", &amt);
            if (amt > A.balance - 49) break;

            A.balance -= amt;
            fseek(fp, -sizeof(A), SEEK_CUR);
            fwrite(&A, sizeof(A), 1, fp);
            logTransaction(acc, "Withdraw", amt);
            fclose(fp);
            printf("Withdraw Successful!\n");
            return;
        }
    }
    fclose(fp);
    printf("Withdrawal Failed!\n");
}

void fundTransfer() {
    int from, to, pin, otp, userOTP;
    float amt;

    printf("Sender Account: ");
    scanf("%d", &from);
    printf("PIN: ");
    pin = inputPinMasked();
    printf("Receiver Account: ");
    scanf("%d", &to);
    printf("Amount: ");
    scanf("%f", &amt);

    struct Account A1, A2;
    int f1 = 0, f2 = 0;

    fp = fopen("accounts.dat", "rb+");
    while (fread(&A, sizeof(A), 1, fp)) {
        if (A.acc_no == from && A.pin == pin) { A1 = A; f1 = 1; }
        if (A.acc_no == to) { A2 = A; f2 = 1; }
    }
    if (!f1 || !f2 || A1.balance < amt) { fclose(fp); return; }

    otp = generateOTP();
    printf("OTP: %d\n", otp);
    scanf("%d", &userOTP);
    if (otp != userOTP) { fclose(fp); return; }

    rewind(fp);
    while (fread(&A, sizeof(A), 1, fp)) {
        if (A.acc_no == from) A.balance -= amt;
        if (A.acc_no == to) A.balance += amt;
        fseek(fp, -sizeof(A), SEEK_CUR);
        fwrite(&A, sizeof(A), 1, fp);
    }
    fclose(fp);

    logTransaction(from, "TransferOut", amt);
    logTransaction(to, "TransferIn", amt);
    printf("Transfer Successful!\n");
}

/* ================= PIN CHANGE ================= */

void changePIN() {
    int acc, oldPin, newPin, otp, userOTP;
    char adminPass[20], name[50], address[100], phone[20];

    printf("Account Number: ");
    scanf("%d", &acc);
    printf("Old PIN: ");
    oldPin = inputPinMasked();

    fp = fopen("accounts.dat", "rb+");
    while (fread(&A, sizeof(A), 1, fp)) {
        if (A.acc_no == acc && A.pin == oldPin) {

            otp = generateOTP();
            printf("OTP: %d\n", otp);
            scanf("%d", &userOTP);
            if (otp != userOTP) break;

            printf("Admin PIN: ");
            scanf("%s", adminPass);
            if (strcmp(adminPass, "111025") != 0) break;

            getchar();
            printf("Re-enter Name: ");
            fgets(name, 50, stdin);
            name[strcspn(name, "\n")] = 0;
            printf("Re-enter Address: ");
            fgets(address, 100, stdin);
            address[strcspn(address, "\n")] = 0;
            printf("Re-enter Phone: ");
            scanf("%s", phone);

            if (strcmp(name, A.name) || strcmp(address, A.address) || strcmp(phone, A.phone)) break;

            printf("New PIN: ");
            newPin = inputPinMasked();
            A.pin = newPin;

            fseek(fp, -sizeof(A), SEEK_CUR);
            fwrite(&A, sizeof(A), 1, fp);
            fclose(fp);
            printf("PIN Changed Successfully!\n");
            return;
        }
    }
    fclose(fp);
    printf("PIN Change Failed!\n");
}

/* ================= PDF STATEMENT ================= */

void generateMonthlyStatementPDF() {
    int acc, pin;
    struct Transaction T;
    char file[50];

    printf("Account Number: ");
    scanf("%d", &acc);
    printf("PIN: ");
    pin = inputPinMasked();

    fp = fopen("accounts.dat", "rb");
    while (fread(&A, sizeof(A), 1, fp))
        if (A.acc_no == acc && A.pin == pin) break;
    fclose(fp);

    sprintf(file, "Statement_%d.pdf", acc);
    FILE *pdf = fopen(file, "wb");

    fprintf(pdf, "%%PDF-1.4\nBT /F1 12 Tf 50 750 Td (Monthly Statement) Tj\n");
    fprintf(pdf, "0 -20 Td (Name: %s) Tj\n", A.name);
    fprintf(pdf, "0 -20 Td (Account: %d) Tj\n", acc);

    FILE *tf = fopen("transactions.dat", "rb");
    while (fread(&T, sizeof(T), 1, tf))
        if (T.acc_no == acc)
            fprintf(pdf, "0 -20 Td (%s %.2f %s) Tj\n",
                    T.type, T.amount, T.datetime);
    fclose(tf);

    fprintf(pdf, "0 -20 Td (Balance: %.2f) Tj\nET\n%%%%EOF", A.balance);
    fclose(pdf);

    printf("PDF Generated: %s\n", file);
}

/* ================= TRANSACTION LOG ================= */

void logTransaction(int acc_no, char *type, float amount) {
    struct Transaction T;
    FILE *tf = fopen("transactions.dat", "ab");

    T.acc_no = acc_no;
    strcpy(T.type, type);
    T.amount = amount;

    time_t t = time(NULL);
    strftime(T.datetime, sizeof(T.datetime), "%Y-%m-%d %H:%M:%S", localtime(&t));

    fwrite(&T, sizeof(T), 1, tf);
    fclose(tf);
}

/* ================= GETCH ================= */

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
