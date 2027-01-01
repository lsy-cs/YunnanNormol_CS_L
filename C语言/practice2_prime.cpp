#include <stdio.h>
int isprime(int n)
{
	int i;
	for(i=2;i<n/2;i++)
		if(n%i==0)
			return 0;
	return 1;
}
int main()
{
	int i,num,sum,cnt;
	num=sum=cnt=0;
	for(i=100;i<=300;i++)
	{
		if(isprime(i)==1)
		{
			if(i%10==3||i%10==7)
			{
				num++;
				sum+=i;
				printf("%4d",i);
				cnt++;
				if(cnt%5==0)
					printf("\n");
			}	
		}
	}
	return 0;
}
