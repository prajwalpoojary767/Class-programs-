#include<stdio.h>
void main()
{
int a[50],n,i,key,found=0;
printf("enter the number of elements");
scanf("%d",&n);
printf("enter %d elements",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("enter the elements to search\n");
scanf("%d",&key);
for(i=0;i<n;i++)
{
if(key==a[i])
{
found==1;
break;
}
}
if(found==1)
printf("key %d found at position %d\n",key,i+1);
else
printf("key %d not found\n",key);
}

