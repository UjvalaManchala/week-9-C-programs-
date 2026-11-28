#include<stdio.h>
void searching(int a[],int n;int s)
{
	int i,flag=0;
	for(i=0;i<n;i++)
	{
		if(s==a[i])
		flag=1;
	}
	if(flag==1)
	printf("%d is found at %d position",s,i+1);
	else
	printf("%d is not found",s);
}
void sorting(in a[],int n)
{
	int i,j,temp;
	for(i=0;i<n-1;i++)
	{
		for(j=i+1;j<n-1-i)
		{
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	for(i=0;i<n;i++)
	printf("%d\t",a[i]);
}
int main()
{
	int b[100],x;
	printf("enter no. of elements in array")
}
