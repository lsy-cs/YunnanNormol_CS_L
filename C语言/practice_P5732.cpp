#include <stdio.h>
int main()
{
	int n,i,a[100]={1,1,1},k=3,num=0,sum=0,g=0;
	int b[21]={1,1},c[21];
	int *p=&a[3];
	scanf("%d",&n);
	for(i=0;i<k;i++)
	{
		if(i==0||i==(k-1))
			c[i]=c[k-1]=1;
		else
			c[i]=b[i]+b[i-1];
	}
	for(i=0;i<k;i++)
	{
		b[i]=c[i];
		if(i==k-1)
			k++;
		*p=c[i];
		p++;
	}
	for(i=1;i<=n;i++)
		sum+=n;
	for(i=0;i<sum;i++)
	{
		printf("%d",a[i]);
		num++;
		if(num%g==0)
		{
			printf("\n");
			g++;
			num=0;
		}
	}
	return 0;
}
