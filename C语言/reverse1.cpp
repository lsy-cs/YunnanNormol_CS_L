#include <stdio.h>
int main()
{
	int n,i,a[100];
	int *p;
	p=a;
	scanf("%d",&n);
	for(i=0;i<n;i++)
		scanf("%d",p+i);
	
	return 0;
}
