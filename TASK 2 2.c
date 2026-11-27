#include <stdio.h>

int main()
{
int price, savings, monthly;
int months = 0;
 printf("Laptop price: ");scanf("%d", &price);
 printf("Current savings: ");scanf("%d", &savings);
 printf("Monthly saving: ");scanf("%d", &monthly);
 while(savings < price){
 savings = savings + monthly;
 months++;
 printf("Month %d: savings = %d\n", months, savings);}
    printf("Sara can buy the laptop after %d month(s).\n", months);
    return 0;





}