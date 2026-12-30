#include<stdio.h>
#include<conio.h>
void main()
{
int a[5][5],b[5][5],r,c;
clrscr();

for(r=0;r<5;r++)
{
for(c=0;c<5;c++)
{
printf("Enter elements 5 times");
scanf("%d",&a[r][c]);
}
printf("\n");
}

for(r=0;r<5;r++)
{

for(c=0;c<5;c++)
{
printf("%d",a[r][c]);
}
printf("\n");
}

for(r=0;r<5;r++)
{
for(c=0;c<5;c++)
{
printf("%d",&b[r][c]);
}
printf("\n");
}

for(r=0;r<5;r++)
{
for(c=0;c<5;c++)
{
printf("%d",b[r][c]);
}
printf("\n");
}
getch();
}