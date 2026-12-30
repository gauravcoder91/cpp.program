#include<stdio.h>
#include<conio.h>
void main()
{
int r,c,a[2][2],b[2][2],multi[r][c];
//input
for(r=0;r<2;r++)
{
for(c=0;c<2;c++)
{
printf("enter element first");
scanf("%d",&a[r][c]);
}
printf("\n");
}
//output
for(r=0;r<2;r++)
{
for(c=0;c<2;c++)
{
printf("%d",a[r][c]);
}
printf("\n");
}
//input
for(r=0;r<2;r++)
{
for(c=0;c<2;c++)
{
printf("enter element second");
scanf("%d",&b[r][c]);
}
printf("\n");
}
//outpurt
for(r=0;r<2;r++)
{
for(c=0;c<2;c++)
{
printf("%d",b[r][c]);
}
printf("\n");
}

for(r=0;r<2;r++)
{
for(c=0;c<2;c++)
{
multi=a[r][c]*b[r][c];
printf("%d",multi);
}
printf(" \n");
}
getch();
}
