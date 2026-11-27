#include <stdio.h>
int main(){
int choice,quantity;
int bill= 0,items= 0;
int price,discount= 0,payable;
do{printf("\n1. Tea - Rs 60\n");
printf("2. Samosa - Rs 40\n");
printf("3. Sandwich - Rs 180\n");
printf("4. Checkout\n");
printf("Enter choice: ");scanf("%d",&choice);
if(choice ==1){
price = 60;
}
else if(choice ==2){
price=40;}
else if(choice ==3){
price= 180;}
else if(choice ==4){
break;}
else{printf("Invalid choice. Try again.\n");
continue;}
printf("Quantity: ");
scanf("%d",&quantity);
bill=bill+(price*quantity);
items=items+quantity;
printf("Current bill:Rs %d\n",bill);
} while(choice != 4);
if(bill>1000){
discount = bill*10/100;}
payable=bill-discount;
printf("Total items:%d\n",items);
printf("Bill:Rs %d\n",bill);
printf("Discount:Rs%d\n",discount);
printf("Payable:Rs%d\n",payable);
return 0;




}
