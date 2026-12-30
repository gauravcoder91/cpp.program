#include<stdio.h>
#include<conio.h>
int add(int x,int y);
int add(int x,int y)
{
int a,b,c;
a=x;
b=y;
c=a+b;
return(c);
}
void main()
{
int a,b,c;
printf("enter number");
scanf("%d %d",&a,&b);
printf("%d sum",c);

clrscr();
add(x,y);

getch();
}