#include<stdio.h>
#include<conio.h>
void main()
{

int n,r,c;
printf("enter number");
scanf("%d",&n);

for(r=0;r<=7;r++)
{
for(c=0;c<=r;c++)
{
printf("*");
}
printf("\n");
}
getch();
}

