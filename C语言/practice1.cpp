#include <stdio.h>
struct stu
{
	char a[20];
	int b;
}x[10];
int main()
{
	int i,n,m=0;
	scanf("%d",&n);
	if(n>10)
		printf("Error！");
	else
	{
		for(i=0;i<n;i++)
		{
			scanf("%s%d",x[i].a,&x[i].b);
			if(x[i].b>x[m].b)
				m=i;
		}
	}
	printf("%s,%d\n",x[m].a,x[m].b);
	return 0;
}
