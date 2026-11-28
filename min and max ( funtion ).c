#include<stdio.h>
int min(int [],int );
int max(int [],int );
int main()
{
	int b[100],n,i;
	printf("enter no. of array values\n");
	scanf("%d",&n);
	printf("enter elements of array\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",b[i]);
	}
	printf("min value=%d",min(b,n));
	printf("max value=%d",max(b,n));
	return 0;
}
int min(int a[],int n)
{
	int i,x=a[0];
	for(i=0;i<n;i++)
	{
		if(x>a[i])
		x=a[i];
	}
	return x;
}
int max(int a[],int n)
{
	int i,x=a[0];
	for(i=0;i<n;i++)
	{
		if(x<a[i])
		x=a[i];
	}
	return x;
}
