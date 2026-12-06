
#include <stdio.h>

int main() {
    int choice, count = 0, i;
    float income = 0, expense = 0, amount;
    float expenses[100];
    char description[100][50];

    do {
        printf("\n===== PERSONAL EXPENSE TRACKER =====\n");
        printf("1. Add Income\n");
        printf("2. Add Expense\n");
        printf("3. View Total Income\n");
        printf("4. View Total Expenses\n");
        printf("5. View Balance\n");
        printf("6. View Transaction History\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Enter income amount: ");
                scanf("%f", &amount);

                if(amount > 0) {
                    income += amount;
                    printf("Income added successfully!\n");
                } else {
                    printf("Invalid amount!\n");
                }
                break;

            case 2:
                if(count >= 100) {
                    printf("Transaction limit reached!\n");
                    break;
                }

                printf("Enter expense description: ");
                scanf(" %49[^\n]", description[count]);

                printf("Enter expense amount: ");
                scanf("%f", &amount);

                if(amount > 0 && amount <= income - expense) {
                    expenses[count] = amount;
                    expense += amount;
                    count++;
                    printf("Expense recorded successfully!\n");
                } else {
                    printf("Invalid amount or insufficient balance!\n");
                }
                break;

            case 3:
                printf("Total Income: %.2f\n", income);
                break;

            case 4:
                printf("Total Expenses: %.2f\n", expense);
                break;

            case 5:
                printf("Remaining Balance: %.2f\n",
                       income - expense);
                break;

            case 6:
                printf("\n--- Transaction History ---\n");

                if(count == 0) {
                    printf("No expenses recorded.\n");
                }

                for(i = 0; i < count; i++) {
                    printf("%d. %s : %.2f\n",
                           i + 1, description[i], expenses[i]);
                }
                break;

            case 7:
                printf("Thank you for using Expense Tracker!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 7);

    return 0;
}
