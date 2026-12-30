#include<stdio.h>
#include<conio.h>

void main()
{
int sp,cp,profit;
clrscr();

printf("Enter sell price");
scanf("%d",&sp);

printf("Enter cost price");
scanf("%d",&cp);

profit=sp-cp;
printf("%d \n",profit);

if(sp>cp)
{
printf("profit");
}
else
{
printf("not profit");
}

getch();
}