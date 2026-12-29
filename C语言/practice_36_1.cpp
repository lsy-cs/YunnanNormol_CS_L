#include <stdio.h>
int isPrime(int n)
{
	int i;
	if(n==1)
		return 0;
	for(i=2;i<n;i++)
	{
		if(n%i==0)
			return 0;
	}
	if(i==n)
		return 1;
}
int main()
{
	int n,i,num=0;
	scanf("%d",&n);
	for(i=2;i<101;i++)
	{
		if(isPrime(i)==1)
		{
			printf("%4d",i);
			num++;
			if(num%5==0)
				printf("\n");
		}
	}
	return 0;
}
