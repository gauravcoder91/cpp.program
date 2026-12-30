#include<stdio.h>
#include<conio.h>
void main()
{
int r,c,a[3][3],b[3][3],sum[3][3];
clrscr();

for(r=0;r<3;r++)
{
for(c=0;c<3;c++)
{
printf("enter element first");
scanf("%d",&a[r][c]);
}
printf("\n");
}
for(r=0;r<3;r++)
{
for(c=0;c<3;c++)
{
printf("%d",a[r][c]);
}
printf("\n");
}

for(r=0;r<3;r++)
{
for(c=0;c<3;c++)
{
printf("enter element second");
scanf("%d",&b[r][c]);
}
printf("\n");
}
for(r=0;r<3;r++)
{
for(c=0;c<3;c++)
{
printf("%d",b[r][c]);
}
printf("\n");
}

for(r=0;r<3;r++)
{
for(c=0;c<3;c++)
{
sum[r][c]=a[r][c]+b[r][c];
printf("%d",sum[r][c]);
}
printf("\n");
}
getch();
}

