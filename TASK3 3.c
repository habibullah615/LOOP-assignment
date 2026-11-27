#include <stdio.h>
int main(){
int pin;
int attempts;
for(attempts = 1; attempts <= 3; attempts++)
{
printf("Enter PIN: ");
scanf("%d", &pin);
if(pin == 4321){
printf("Access granted.\n");
break;}
else
 {
if(attempts < 3){
printf("Wrong PIN. %d attempt(s) left.\n", 3 - attempts);}
else{printf("Card blocked. Please contact your bank.\n");}  
        }
    }
 return 0;





}
