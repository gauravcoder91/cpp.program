#include<stdio.h>
#include<conio.h>
void main()
{
int n,i;
float num[5],sum=0;avg;
clrscr();

Printf("Enter numbers");
scanf("%d",&n);

for(i=0;i<n;i++)
{
scanf("%f",&num[i]);
sum=sum+num[i];
}
avg=sum/n;
printf("Average=%.2f",avg);

getch();
}