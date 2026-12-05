#include <stdio.h>
#include <stdlib.h> // Add this line

void usrFunction1()
{
    printf("This is usrFunction1\n");
}

void usrFunction2()
{
    printf("This is usrFunction2\n");
}

void usrFunction3(void (*func)())
{
    func();
}

int main()
{
    int choice;
    printf("Enter 1 for usrFunction1 or 2 for usrFunction2: ");
    scanf("%d", &choice);

    void (*selectedFunc)();

    if (choice == 1)
    {
        selectedFunc = usrFunction1;
    }
    else if (choice == 2)
    {
        selectedFunc = usrFunction2;
    }
    else
    {
        printf("Invalid choice\n");
        return 0;
    }

    usrFunction3(selectedFunc);

    return 0;
}