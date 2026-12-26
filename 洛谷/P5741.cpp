#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct stu
{
	char name[9];
	int a;
	int b;
	int c;
	int sum;
}x[1000];
int main()
{
	int i,n,j,b,m,h,k,t;
	struct stu u;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%s%d%d%d",x[i].name,&x[i].a,&x[i].b,&x[i].c);
		x[i].sum=x[i].a+x[i].b+x[i].c;
	}
		
	for(i=0;i<n;i++)
		for(j=i+1;j<n;j++)
		{
			k=x[i].sum-x[j].sum;
			if(abs(k)>10)
				continue;
			b=x[i].a-x[j].a;
			m=x[i].b-x[j].b;
			h=x[i].c-x[j].c;
			if(abs(b)>5||abs(m)>5||abs(h)>5)
				continue;
			else
			{
				/*for(t=0;t<9;t++)
				{
					if(x[i].name[t]>x[j].name[t])
						u=x[i];
					x[i]=x[j];
					x[j]=u;
						break;
				}*/
				printf("%s %s\n",x[i].name,x[j].name);
			}
		}
	return 0;
}
