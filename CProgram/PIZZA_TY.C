#include<stdio.h>
#include<conio.h>

void main()
{
char cusn[25],add[35];
int mob,pt,ptr=0,ch,chr=0,cor,corr=0,cap,capr=0,oni,onir=0,to,rc,dis,net;

clrscr();

printf("!!!!!!!!!!!!! Pizza Hut !!!!!!!! \n");

printf("Choose Your Pizza Type 1- Pan 2- Regular \n");
scanf("%d",&pt);

if(pt==1)
{
ptr=10;
}
else
{
ptr=20;
}

printf("\n We Have Many Pizza Toppings");
printf("\n 1. Cheese 2. Corn 3. Capcicum 4. Onion");

printf("\n Do you want Cheese? 1.Yes 2.No");
scanf("%d",&ch);

if(ch==1)
{
chr=180;
}
else
{
chr=0;
}


printf("\n Do you want Corn? 1.Yes 2.No");
scanf("%d",&cor);

if(cor==1)
{
corr=150;
}
else
{
corr=0;
}


printf("\n Do you want Capcicum? 1.Yes 2.No");
scanf("%d",&cap);

if(cap==1)
{
capr=176;
}
else
{
capr=0;
}

printf("\n Do you want Onion? 1.Yes 2.No");
scanf("%d",&oni);

if(oni==1)
{
onir=180;
}
else
{
onir=0;
}

 to=ptr+chr+corr+capr+onir;

printf("\n %d Total",to);

printf("\n Are You a Regular Customer ?? 1.Yes 2.No");
scanf("%d",&rc);

if(rc==1)
{
dis=to*5/100;
}
else
{
dis=0;
}
net=to-dis;
printf("\n %d Net Total",net);

getch();

}