#include <stdio.h>
int main()
{
	int n,m,i,k,a[100],b[100]={0};
	scanf("%d",&m);
	scanf("%d",&n);
	for(i=0;i<n;i++)
		scanf("%d",&a[i]);
	for(i=0;i<n;i++)
	{
		if(i<m)
		{
			k=i-m+n;
			b[k]=a[i];
		}
		else
		{
			k=i-m;
			b[k]=a[i];
		}
	}
	for(i=0;i<n;i++)
		printf("%-3d",b[i]);
	return 0;
}
		
