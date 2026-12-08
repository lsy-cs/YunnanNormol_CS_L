#include <stdio.h>
int main()
{
	printf("请输入一个以回车结束的字符串（少于80个字符）：\n");
	char n[80];
	int m=0;
	for(int i=0;i<80;i++)
	{
		n[i]=getchar();
		if(n[i]>=65&&n[i]<=91&&n[i]!='A'&&n[i]!='E'&&n[i]!='I'&&n[i]!='O'&&n[i]!='U')
			m++;
	}
	printf("大写辅音字母的个数：%d",m);
	return 0;
}


