#include<stdio.h>
void main()
{
float weg,hig,bmi;
printf("enter the hight in meters");
scanf("%f",&hig);
printf("enter the weight in kg");
scanf("%f",&weg);
bmi=weg/(hig*hig);
printf("the body mass index is:%f",bmi);
}


