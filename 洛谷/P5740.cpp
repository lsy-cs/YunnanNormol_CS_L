#include <stdio.h>
struct stu
{
	char name[9];
	int a;
	int b;
	int c;
}x[1000];
int main()
{
	int n,i,m=0,sum,num;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%s%d%d%d",x[i].name,&x[i].a,&x[i].b,&x[i].c);
		sum=x[i].a+x[i].b+x[i].c;
		num=x[m].a+x[m].b+x[m].c;
		if(sum>num)
			m=i;
	}
	printf("%s %d %d %d",x[m].name,x[m].a,x[m].b,x[m].c);
	return 0;
}
