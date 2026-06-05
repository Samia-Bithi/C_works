/*Create a bankaccount class that holds information about a bank account, such as account number,account holder name, and balance. Implement methods to deposit, withdraw and display the account details.Use an array and string to manage multiple bank accounts
*/


#include <stdio.h>
#include <stdlib.h>

struct BankAccount {
    int Account_Number;
    char Account_Holder_Name[100];
    float Balance;
};

void deposit(struct BankAccount *account, int amount) {
    account->Balance += amount;
    printf("Deposited %d $ to the account number %d.\nPresent Balance is %.2f $.\n", amount, account->Account_Number, account->Balance);
    printf("\n");
}

void withdraw(struct BankAccount *account, int amount) {
    if (amount > account->Balance) {
        printf("\nInsufficient Balance!!!\n\n");
    } else {
        account->Balance -= amount;
        printf("Withdrawn %d $ from the account number %d.\nPresent Balance is %.2f $.\n", amount, account->Account_Number, account->Balance);
        printf("\n");
    }
}

void display(struct BankAccount *account) {
    printf("Information of account holder no.%d:\n", account->Account_Number);
    printf("Account Number: %d\n", account->Account_Number);
    printf("Account Holder Name: %s\n", account->Account_Holder_Name);
    printf("Account Balance: %.2f\n", account->Balance);
    printf("\n");
}

int main() {
    printf("Enter number of persons to open an account: ");
    int persons;
    scanf("%d", &persons);
    struct BankAccount Janata[persons];

    for (int i = 0; i < persons; i++) {
        printf("Enter information of account holder no.%d:\n", i + 1);
        printf("Enter Account Number: ");
        scanf("%d", &Janata[i].Account_Number);
        printf("Enter Account Holder Name: ");
        scanf("%s", Janata[i].Account_Holder_Name);
        printf("Enter Account Balance: ");
        scanf("%f", &Janata[i].Balance);
    }

    int choice;
    int number;
    do {
        printf("\nWhat do you want to do?");
        printf("\n1. Deposit.");
        printf("\n2. Withdraw.");
        printf("\n3. Display account details.");
        printf("\n4. Exit.");
        printf("\n");
        printf("__");
        scanf("%d", &choice);
        if (choice == 4) break;

        printf("Enter Account Number: ");
        scanf("%d", &number);

        struct BankAccount *account = NULL;
        for (int k = 0; k < persons; k++) {
            if (number == Janata[k].Account_Number) {
                account = &Janata[k];
                break;
            }
        }

        if (account == NULL) {
            printf("\n\nInvalid Account Number!!!\nPlease Try Again.\n");
            continue;
        }

        int amount;
        switch (choice) {
            case 1:
                printf("How much money do you want to deposit?\n");
                scanf("%d", &amount);
                deposit(account, amount);
                display(account);
                break;
            case 2:
                printf("How much money do you want to withdraw?\n");
                scanf("%d", &amount);
                withdraw(account, amount);
                display(account);
                break;
            case 3:
                display(account);
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 4);

    printf("\n\nThanks for Visiting!!!\n\n");
    return 0;
}
