#include<stdio.h>
#include<string.h>
void main()
{
char fn[1000],in[1000],name[1000];
int i=0,j=0,len=0,lim;
printf("enter the first name");
scanf("%s",fn);
printf("enter the inicial name");
scanf("%s",in);
printf("enter the limit");
scanf("%d",&lim);

while(fn[i]!='\0')
{
name[i]=fn[i];
i++;
}
fn[i]=' ';
i++;

while(in[j]!='\0')
{
name[i]=in[j];
i++;
j++;
}
name[i]='\0';

while(name[len]!='\0')
{
len++;
}
printf("combained name is %s",name);
printf("\nthe length of name %d",len);
if(len<=lim)
printf("name first to wrist band");
else
printf("doesnot fits");
}
