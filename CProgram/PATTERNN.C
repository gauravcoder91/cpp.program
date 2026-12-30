#include<stdio.h>
#include<conio.h>
void main()
{

int n,r,c;
printf("enter num");
scanf("%d",&n);

for(r=1;r<=n;r++)
{
for(c=1;c<=r;c++)
{
printf("%d",r);
}
printf("\n");
}
getch();
}