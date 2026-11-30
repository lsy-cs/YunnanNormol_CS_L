#include <stdio.h>
int main()
{
	int m,n,i,t,p,j;
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
		scanf("%d",&a[i]);
	scanf("%d",&m);
	j=m;
	for(i=0;i<m;i++)
	{
		p=n-m+i;
		t=a[i];
		a[i]=a[p];
		a[p]=t;	
	}
	for(i=0;i<m;i++)
	{
		p=j-i;
		t=a[i];
		a[i]=a[p];
		a[p]=t;
		j++;
	}
	for(i=0;i<n;i++)
		printf("%-2d",a[i]);
	return 0;
}
		
