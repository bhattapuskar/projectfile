#include <stdio.h>

int main()
{
    int item, quantity;
    float price = 0, total;

    printf("\n**************************************************\n");
    printf("*      WELCOME TO RESTAURANT BILLING SYSTEM      *\n");
    printf("**************************************************\n");

    printf("\nPress Enter to continue...");
    getchar();

    printf("\n================ MENU ================\n");
    printf("1. Momo      - Rs.120\n");
    printf("2. Chowmein  - Rs.150\n");
    printf("3. Burger    - Rs.200\n");
    printf("4. Pizza     - Rs.400\n");
    printf("5. Coffee    - Rs.100\n");
    printf("======================================\n");

    printf("\nSelect Item (1-5): ");
    scanf("%d", &item);

    if(item == 1) price = 120;
    else if(item == 2) price = 150;
    else if(item == 3) price = 200;
    else if(item == 4) price = 400;
    else if(item == 5) price = 100;
    else {
        printf("Invalid Item!\n");
        return 0;
    }

    printf("Enter Quantity: ");
    scanf("%d", &quantity);

    total = price * quantity;

    printf("\n============== BILL ==============\n");
    printf("Price    : %.2f\n", price);
    printf("Quantity : %d\n", quantity);
    printf("Total    : %.2f\n", total);
    printf("=================================\n");

    return 0;
}
