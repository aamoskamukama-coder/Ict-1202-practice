#include<stdio.h>
#define PRICE 4500
int main()
{

    int Kilograms, cash, cost, change;
    printf("ENTER NUMBER OF KILOGRAMS:  ");

    scanf("%d", &Kilograms);
    printf("ENTER CASH: ");
    scanf("%d", &cash);
    cost = Kilograms * PRICE;
    change = cash - cost;
    printf("COST: %d\n", cost);
    printf("CHANGE: %d\n", change);
    return 0;

}