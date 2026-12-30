#include<stdio.h>
#include<conio.h>
void main()
{
int a,b,c,ch;
clrscr;

printf("enter first number");
scanf("%d",&a);

printf("enter second number");
scanf("%d",&b);

printf("Enter your choice? 1.add 2.sub 3.multi 4.divi");
scanf("%d",&ch);

switch(ch)
{
case 1:
c=a+b;
break;

case 2:
c=a-b;
break;

case 3:
c=a*b;
break;

case 4:
c=a/b;
break;

default:
printf("Invailed choice");
break;
}
printf("result=%d",c);
getch();
}
