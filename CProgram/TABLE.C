#include<stdio.h>
#include<conio.h>
void main()
{
int n,i,t;
clrscr();

printf("enter number");
scanf("%d",&n);

i=1;
while(i<=10)
{
t=n*i;
printf("%d \n",t);
i++;
}
getch();
}