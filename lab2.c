#include<stdio.h>
#include<math.h>
void main()
{
int x1,y1,x2,y2,dist,ans;
printf("enter the distance");
scanf("%d%d%d%d",&x1,&y1,&x2,&y2);
dist=((x2-x1)*(x2-x1))+((y2-y1)*(y2-y1));
ans=sqrt(dist);
printf("the distance between two point is %d",ans);
}
