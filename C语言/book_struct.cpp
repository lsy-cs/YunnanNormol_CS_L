#include <stdio.h>
struct book
{
	char x[20];
	double y;
}p,q[10];
int main()
{
	int i,n,m=0,k=0;
	printf("请输入n：");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		printf("请输入第%d本书的信息：\n",i);
		printf("书名：");
		scanf("%s",q[i-1].x);
		printf("定价：");
		scanf("%lf",&q[i-1].y);
	}
	for(i=0;i<n;i++)
	{
		if(q[m].y<q[i].y)
			m=i;
		if(q[k].y>q[i].y)
			k=i;
	}
	printf("定价最高的书：%s，%.2lf元\n",q[m].x,q[m].y);
	printf("定价最低的书：%s，%.2lf元\n",q[k].x,q[k].y);
	return 0;
}


