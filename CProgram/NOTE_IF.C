#include<stdio.h>
int main()
{
int am,ntp=0,ntg=0,nty=0,ntpp=0;

printf("Enter the amount to withdraw");
if(scanf("%d",&am)!=1)
{
printf("Invailed input please enter a vailed number \n");
}
if(am<=0|| am%100!=0)
{
printf("Invailed amount!please enter a positive amount in multiple of 100 \n");
return 1;
}
int remaining=am;
ntp=remaining/2000;
remaining=remaining%2000;
ntg=remaining/500;
remaining=remaining%500;
nty=remaining/200;
remaining=remaining%200;
ntpp=remaining/100;
remaining=remaining%100;

printf("\n cash distribution for%d \n",am);
printf("2000 note: %d\n",ntp);
printf("500 note: %d\n",ntg);
printf("200 note: %d\n",nty);
printf("100 note: %d\n",ntpp);

printf("Total note: %d\n",ntp+ntg+nty+ntpp);

return 0;
}
