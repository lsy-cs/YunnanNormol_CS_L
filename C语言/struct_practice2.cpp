#include <stdio.h>
struct stu
{
	int num;
	char name[20];
	double score;
}x[3];
int main()
{
	int i,m=0;
	for(i=0;i<3;i++)
	{
		scanf("%d%s%lf",&x[i].num,x[i].name,&x[i].score);
		if(x[i].score>x[m].score)
			m=i;
	}
	for(i=0;i<3;i++)
	{
		if(x[i].score==x[m].score)
			printf("%d %s %.lf\n",x[i].num,x[i].name,x[i].score);
	}
	return 0;
}
