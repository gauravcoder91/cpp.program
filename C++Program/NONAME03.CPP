#include<stdio.h>
#include<conio.h>
void main()
{
int r,c,n=5;
clrscr();

for(r=0;r<=n;r++)
{
for(c=1;c<=r-n;c++)
{
printf(" ");
}}
for(c=1;c<=2*r-1;c++)
{
printf("*");

printf("\n");
}
getch();
}