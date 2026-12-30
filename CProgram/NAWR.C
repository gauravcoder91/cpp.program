#include<stdio.h>
#include<conio.h>
void add(int x,int y);
void add(int x,int y)
{
int a,b,c;
a=x;
b=y;
c=a+b;
printf("%d",c);
}
void main()
{
clrscr();
add(4,9);

getch();
}