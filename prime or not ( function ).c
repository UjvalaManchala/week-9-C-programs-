#include<stdio.h>
int prime(int n);
int main()
{
	int x;
	printf("enter a number\n");
	scanf("%d",&x);
	if(prime(x)==1)
	printf("%d is prime number\n",x);
	else
	printf("%d is npt a prime number\n",x);
	return 0;
}
int prime(int n)
{
	int i,c=0;
	for(i=0;i<n;i++)
	{
		if(n%i==0)
		{
			c++;
		}
	}
	if(c==2)
	return 1;
	else
	return 0;
}
