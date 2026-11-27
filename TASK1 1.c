#include<stdio.h>
int main(){ 
int ball;
int run;
int totalruns=0;
int boundaries=0;
 int dotballs=0;
for(ball=1; ball<=6; ball++){
printf(" ball %d runs:",ball);scanf("%d",&run);
totalruns=totalruns+run;
if (run==4|| run==6){
boundaries++;}
if (run==0){
dotballs++;}
}
printf("Total runs:%d\n",totalruns);
printf("Boundaries:%d\n",boundaries);
printf("dot balls:%d\n",dotballs);


return 0;






}