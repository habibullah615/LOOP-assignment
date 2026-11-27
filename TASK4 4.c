#include <stdio.h>
int main()
{
int n, marks;
int passed =0,failed = 0;
int highest = 0;
int total = 0;
float average;
printf("Number of students: ");
scanf("%d", &n);
for(int i = 1; i <= n; i++)
{printf("Marks of student %d: ", i);scanf("%d", &marks);
total= total + marks;
if(marks >= 50){
passed++;}
else{
failed++;}
if(marks > highest){
highest= marks;
}}
average= (float)total / n;
printf("Passed:%d\n",passed);
printf("Failed:%d\n",failed);printf("Highest:%d\n",highest);
printf("Average:%.2f\n",average);
    return 0;




}
