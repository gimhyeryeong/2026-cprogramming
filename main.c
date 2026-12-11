#include <stdio.h>

int main(void) {
    char *products[4] = {"water", "coffee", "coke", "juice"};
    int prices[4] = {1000, 2000, 1500, 2000};
    int stocks[4] = {5, 5, 10, 5};

    int money = 0;
    int choice;

    printf("===== vending machine program =====\n");
    printf("number\tproducts\tprices\tstocks\n");

    for (int i = 0; i < 4; i++) {
        printf("%-10d %-12s %-10d %-10d\n",
            i + 1, products[i], prices[i], stocks[i]);
    }

    printf("\nInsert money: ");
    scanf("%d", &money);
    printf("Current balance: %d won\n", money);
    printf("\nSelect product number (1-4): ");
    scanf("%d", &choice);
    printf("You selected: %d\n", choice);

        if (choice >=1 && choice <= 4) {
            if (stocks[choice - 1] > 0) {
                if (money >= prices[choice-1]) {
                    money -= prices[choice-1];
                    stocks[choice-1]--;
                    printf("Purchase successful!\n");
                    printf("Remaining balance: %d won\n", money);
                    printf("Remaining stock: %d\n", stocks[choice - 1]);
                    printf("Current balance: %d won\n", money);
                    money = 0;
                } else {
                    printf("Not enough money!\n");
                }
            } else {
                printf("Out of stock!\n");
            }
        } else {
            printf("Invalid product number!\n");;
        }


    return 0;
}