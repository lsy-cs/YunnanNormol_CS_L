#include <stdio.h>
int main()
{
	int i,n,m=0,j=0;
	double sum=0;
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
		scanf("%d",&a[i]);
	for(i=0;i<n;i++)
	{
		if(a[i]<a[m])
			m=i;
	}
	for(i=0;i<n;i++)
	{
		if(a[i]>=a[j])
			j=i;
	}
	for(i=0;i<n;i++)
	{
		if(i!=m&&i!=j)
			sum+=a[i];
		else
			continue;
	}
	printf("%.2lf",sum/(n-2));
	return 0;
}
