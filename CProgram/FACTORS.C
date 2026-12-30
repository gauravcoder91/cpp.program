#include<stdio.h>
#include<conio.h>
void main()
{
int i,n;

printf("Enter positive integer");
scanf("%d",&n);
for(i=1;i<=n;i++)
{
if(n%i==0)
printf("%d factors",i);
}

getch();
}