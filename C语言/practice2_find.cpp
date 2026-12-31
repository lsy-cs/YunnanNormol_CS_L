#include <stdio.h>
int main()
{
	int a[6][6],c[6],d[6],*p=c,*q=d;
	int m,n,i,j,b;
	scanf("%d%d",&m,&n);
	for(i=0;i<m;i++)
		for(j=0;j<n;j++)
			scanf("%d",&a[i][j]);
	for(j=0;j<n;j++)
	{
		b=0;
		for(i=0;i<m;i++)
		{
			if(a[i][j]>a[b][j])
			{
				*p=b=j;
				*q=a[i][b];
			}	
		}
		p++;
		q++;
	}
	for(i=0;i<n;i++)
		printf("列%d：最大值%d，行下标%d\n",i,q[i],p[i]);
	return 0;
}
