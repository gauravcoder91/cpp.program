#include<stdio.h>
#include<conio.h>
void main()
{
int a[2][2],b[2][2],r,c,sum[2][2],sub[2][2],mult[2][2];
clrscr();

for(r=0;r<2;r++)
{
for(c=0;c<2;c++)
{
printf("Enter first elements");
scanf("%d",&a[r][c]);
}
printf("\n");
}

for(r=0;r<2;r++)
{
for(c=0;c<2;c++)
{
printf("%d",a[r][c]);
}
printf("\n");
}

for(r=0;r<2;r++)
{
for(c=0;c<2;c++)
{
printf("enter second elements");
scanf("%d",&b[r][c]);
}
printf("\n");
}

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
sum[r][c]=a[r][c]+b[r][c];
printf(" %d",sum[r][c]);
}
printf("\n");
}

for(r=0;r<2;r++)
{
for(c=0;c<2;c++)
{
sub[r][c]=a[r][c]-b[r][c];
printf(" %d",sub[r][c]);
}
printf("\n");
}

for(r=0;r<2;r++)
{
for(c=0;c<2;c++)
{
mult[r][c]=a[r][c]*b[r][c];
printf(" %d",mult[r][c]);
}
printf("\n");
}

getch();
}
