#include<stdio.h>
void main()
{
int a,b,c,smallest;
printf("enter the 3 numbers\n");
scanf("%d%d%d",&a,&b,&c);
if(a<b)
{
if(a<c)
{
smallest=a;
}
else
{
smallest=c;
}
}
else
{
if(b<c)
{
smallest=b;
}
}
printf("smallest number=%d",smallest);
}

