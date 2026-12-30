#include<stdio.h>
#include<conio.h>
void main()
{
int i,a[5];
clrscr();

for(i=0;i<5;i++)
{
printf("Enter element 5 times");
scanf("%d",&a[i]);
}
printf("\n");
for(i=0;i<5;i++)
{
printf("%d \n",a[i]);
}
getch();
}