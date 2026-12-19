#include <stdio.h>
int main()
{
	int i,j,n,con=0,k=3,sum=0,d=1,t;
	scanf("%d",&n);
	int a[210]={1,1,1},c[20]={0},b[20]={0};
	int *p=&a[3];
	for(i=0;i<n-2;i++)
	{
		c[0]=b[0]=c[k-1]=b[k-2]=1;
		for(j=1;j<=k-2;j++)
		{
			c[j]=b[j-1]+b[j];
			
		}
		for(t=0;t<k;t++)
		{
			*p=c[t];
			p++;
			b[t]=c[t];
		}
		k++;
	}
	for(i=1;i<=n;i++)
		sum+=i;
	for(i=0;i<sum;i++)
	{
		printf("%-3d",a[i]);
		con++;
		if(con==d)
		{
			printf("\n");
			d++;
			con=0;
		}  
	}
	return 0;
}
