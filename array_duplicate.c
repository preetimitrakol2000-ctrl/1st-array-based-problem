#include<stdio.h>
int main()
{
	int i,j,n;
	printf("Enter the size of an array:  ");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{
		printf("Enter the element a[%d]: ",i);
		scanf("%d",&a[i]);
	}
	for(i=1;i<n;i++)
	{
		for(j=0;j<i-1;j++)
		{
			if(a[i]==a[j])
			{
				a[i]=a[i+1];
				n=n-1;
			}
		}
	}
	for(i=0;i<n;i++)
	{
		printf("%d",a[i]);
	}
	return 0;
}
