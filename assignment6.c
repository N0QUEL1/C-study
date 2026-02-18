// Giovanni Noqueli - 02/17/2026 -  Create a program that will output the bank balance from an account after the user perform transactions
// trough options

#include <stdio.h>
int main()
{

    double balance = 2000;
    int control = 1;
    int options = 0;
    
    while (control == 1)
    {
    
        printf("Welcome to Gringotts bank!\n");
        printf("Please select one of the options:\n"
       "Press 1 to deposit money in the account\n"
       "Press 2 to withdraw money from the account.\n"
       "Press 3 to see the current account balance.\n"
       "Press 4 to Exit\n");
        if (scanf_s("%d", &options) != 1)
{
    printf("Invalid option, choose a number (1-4)\n");

    while (getchar() != '\n');   // clean invalid input
    continue;
}

while (getchar() != '\n');     //clean buffer after valid input  

        
        switch (options)
        {
        case 1:
            double deposit = 0;
            printf("Enter the amount you wish to deposit: \n");
            scanf_s("%lf", &deposit);
            balance += deposit;
            printf("Your new current balance is: $%.2f \n\n", balance);
            break;

        case 2:
            double withdraw = 0;
            printf("Enter the amount you wish to withdraw from your account: \n");
            scanf_s("%lf", &withdraw);
            double total2 = balance - withdraw;
            if (withdraw <= 0)
            {
                printf("Invalid amount.\n\n");
            }
            else if (withdraw > balance)
            {
                printf("Insufficient funds! Cannot make the withdrawal.\n\n");
            }
            else
            {
                balance -= withdraw;
                printf("Your new current balance is: $%.2f\n\n", balance);
            }
            break;

        case 3:
            printf("Your current balance is $%.2f \n\n", balance);
            break;

        case 4:
            control = 0;
            break;

         default:
             printf("Invalid option, choose a number (1-4)\n\n");
             break;
            

        }

    }
}