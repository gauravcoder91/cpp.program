#include<stdio.h>
#include<conio.h>
void main()
{
char cust[20],add[15];
int mob,waf,wafr=0,gul,gulr=0,pin,pinr=0,sug,sugr=0, sin,dou,to ;

clrscr();

printf("!!Welcome to icecream Shop!!");

printf("customer name \n");
scanf("%s",cust);

printf("address name \n");
scanf("%s",add);

printf("\n do you want waffle? 1.yes 2.no");
scanf("%d",&waf);

printf("\n do you want gulabiice? 1.yes 2.no");
scanf("%d",&gul);

printf("\n do you want pinkice? 1.yes 2.no");
scanf("%d",&pin);

printf("\n do you want sugarice? 1.yes 2.no");
scanf("%d",&sug);

printf("\n do you want single scoop 1.yes 2.no");
scanf("%d",&sin);

printf("\n do you want double scoop 1.yes 2.no");
scanf("%d",&dou);

if(waf)
{
wafr=50;
}
else
{
wafr=0;
}

if(gul)
{
gulr=60;
}
else
{
gulr=0;
}

if(pin)
{
pinr=50;
}
else
{
pinr=0;
}

if(sug)
{
sugr=50;
}
else
{
sugr=0;
}

to=wafr+gulr+pinr+sugr;
printf("%d total",to);

printf("thanks you");

getch();
}