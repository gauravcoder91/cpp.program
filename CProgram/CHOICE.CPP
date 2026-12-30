#include<stdio.h>
int main()
{
int a,b,choice;
printf("enter number a");
scanf("%d",&a);
printf("enter number b");
scanf("%d",&b);
printf("1.addition");
printf("2.subtraction");
printf("3.multiple");
printf("enter choice1,2,3 ");
scanf("%d",&choice);
if(choice==1)
{
printf("%d",a+b);
}
else if(choice==2)
{
printf("%d",a-b);
}
else(choice==3)
{
printf("%d",a*b);
}
return(0);
 }



