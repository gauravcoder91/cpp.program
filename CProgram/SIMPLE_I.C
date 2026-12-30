#include<stdio.h>
#include<conio.h>

void main()
{
int p,r,t,si;
clrscr();

printf("Enter principal");
scanf("%d",&p);

printf("Enter rate");
scanf("%d",&r);

printf("enter time");
scanf("%d",&t);

si=(p*r*t)/100;
printf("simple interest= %.2d",si);

getch();
}

