#include<stdio.h>
#include<conio.h>
void main()
{
int a,b,ch,c;
printf("enter num a");
scanf("%d",&a);

printf("enter num b");
scanf("%d",&b);

printf("enter your choice? 1 add ,2 sub ,3 mul ,4 div \n");
scanf("%d",&ch);

if(ch==1)
{
c=a+b;
}
else if(ch==2)
{
c=a-b;
}
else if(ch==3)
{
c=a*b;
}
else if(ch==4)
{
c=a/b;
}
else
{
printf("invailid choice");
}
 printf("%d",c);
getch();
}

