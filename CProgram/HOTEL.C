#include<stdio.h>
#include<conio.h>
void main()
{
char hot[10],cost[20];
int ac,acr=0,sig,sigr=0,dou,dour=0,chf,ps,psr=0,bg,bgr=0,sm,smr=0,te,ter=0,to;
clrscr();

printf("!! Welcome your Hotel !!");

printf("Hotel name \n");
scanf("%s",&hot);

printf("custmoer name \n");
scanf("%s",&cost);

printf("do you want AC room? 1.yes 2.no \n");
scanf("%d",&ac);

if(ac)
{
acr=50;
}
else
{
acr=0;
}

printf("do you want single room? 1.yes 2.no \n");
scanf("%d",&sig);

if(sig)
{
sigr=100;
}
else
{
sigr=0;
}

printf("do you want double room? 1.yes 2.no \n");
scanf("%d",&dou);

if(dou)
{
dour=150;
}
else
{
dour=0;
}

printf("your choice food menu?1.green 2.red \n");
scanf("%d",&chf);

if(chf==1)
{
printf("green");
}
else if(chf==2)
{
printf("red");
}
else
{
printf("invailed menu");
}


printf("your order pasta? 1.yes 2.no \n");
scanf("%d",&ps);

if(ps)
{
psr=10;
}
else
{
psr=0;
}

printf("your order burgur? 1.yes 2.no \n");
scanf("%d",&bg);

if(bg)
{
bgr=20;
}
else
{
bgr=0;
}

printf("your order samosa? 1.yes 2.no \n");
scanf("%d",&sm);

if(sm)
{
smr=30;
}
else
{
smr=0;
}

printf("your order tea? 1.yes 2.no \n");
scanf("%d",&te);

if(te)
{
ter=20;
}
else
{
ter=0;
}

to=acr+sigr+dour+psr+bgr+smr+ter;
printf("%d",to);

printf("thank you");

getch();
}
