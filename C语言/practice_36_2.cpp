#include <stdio.h>
struct u
{
	int num;
	char name[20];
	int score;
}x[100];
int main()
{
	int n,i,max=0;
	struct u y;
	scanf("%d",&n);
	for(i=0;i<n;i++)
		scanf("%d%s%d",&x[i].num,x[i].name,&x[i].score);
	for(i=0;i<n-1;i++)
		for(int j=i+1;j<n;j++)
		{
			if(x[i].score>x[max].score)
			{
				max=i;
				y=x[max];
				x[max]=x[i];
				x[i]=y;
			}
		}
	for(i=0;i<n;i++)
		printf("%d %s %d",x[i].num,x[i].name,x[i].score);
	return 0;	
}
