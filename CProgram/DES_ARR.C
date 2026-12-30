#include<stdio.h>
#include<conio.h>
void main()
{
int a[8],i,j,temp;
clrscr();

for(i=0;i<5;i++)
{
printf("Enter 5 elements");
scanf("%d",&a[i]);
}
printf("\n");
for(i=0;i<5;i++)
{
for(j=i+1;j<5;j++)
{
if(a[i]<a[j])
{
temp=a[i];
a[i]=a[j];
a[j]=temp;
}
}
}
printf(" \nDescending order");
for(i=0;i<5;i++)
{
printf("%d",a[i]);
}
getch();
}
