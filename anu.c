#include <stdio.h>
#include <stdlib.h>

int main()
{
    int item, quantity;
    float price = 0, total;

    printf("**************************************************\n");
    printf("*      WELCOME TO RESTAURANT BILLING SYSTEM      *\n");
    printf("**************************************************\n");

    printf("\nPress Enter to go to MENU...");
    getchar();

    system("cls"); // Windows (Dev C++, Code::Blocks)

    printf("=============== MENU PAGE ===============\n");
    printf("1. Momo      - Rs.120\n");
    printf("2. Chowmein  - Rs.150\n");
    printf("3. Burger    - Rs.200\n");
    printf("4. Pizza     - Rs.400\n");
    printf("5. Coffee    - Rs.100\n");
    printf("=========================================\n");

    printf("\nSelect Item: ");
    scanf("%d", &item);

    system("cls");

    printf("============= QUANTITY PAGE =============\n");
    printf("Item Selected Successfully!\n");

    printf("\nEnter Quantity: ");
    scanf("%d", &quantity);

    if(item == 1) price = 120;
    else if(item == 2) price = 150;
    else if(item == 3) price = 200;
    else if(item == 4) price = 400;
    else if(item == 5) price = 100;
    else {
        printf("Invalid Item!\n");
        return 0;
    }

    total = price * quantity;

    system("cls");

    printf("============== BILL PAGE ==============\n");
    printf("Item No   : %d\n", item);
    printf("Price     : %.2f\n", price);
    printf("Quantity  : %d\n", quantity);
    printf("Total     : %.2f\n", total);
    printf("=======================================\n");

    printf("\nTHANK YOU!\n");

    return 0;
}
