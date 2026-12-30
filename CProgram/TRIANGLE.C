#include<stdio.h>
#include<conio.h>
void main()
{
int n,r,c;
clrscr();

printf("Enter number");
scanf("%d",&n);

for(r=0;r<=n;r++)
{
for(c=0;c<=n-r;c++)
{
printf(" ");
}
for(c=1;c<=2*r-1;c++)
{
printf("*");
}
printf("\n");
}
getch();
}