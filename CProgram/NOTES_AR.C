#include<stdio.h>
int main()
{
int am,i;
int notes[]={2000,500,200,100};
int count[4]={0};

printf("Enter cash amount");
scanf("%d",&am);

if(am<=0 || am%100!=0)
{
printf("can not distribute %d please enter a multiple of 100 \n",am);
return 1;
}
int remaining=am;
for(i=0;i<4;i++)
{
count[i]=remaining/notes[i];
remaining=remaining%notes[i];
}
printf("\n notes distribute \n");
for(i=0;i<4;i++)
{
printf("%d:%d \n",notes[i],count[i]);
}
return 0;
}