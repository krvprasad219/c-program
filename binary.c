#include<stdio.h>
int main()
{
	int n,i,j,temp,key;
	scanf("%d",&n);
	scanf("%d",&key);
	int a[n];
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=1;i<n;i++)
	{
		for(j=0;j<(n-i);j++)
		{
			if(a[j]<a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}			
		}
	}
	for(i=0;i<n;i++)
	{
		printf("%d ",a[i]);
	}
	int l=0,h=n-1,m,c=0;
	for(i=0;i<n;i++)
	{
		m=(l+h)/2;
		if(key=a[m])
		{
			c++;
			break;
		}
		else if(key>a[m])
		{
			l=m;
				
		}
		else
		{
			h=m;
		}
		
	}
	if(c==1)
	printf("found");
	else
	printf("not found");
	
}
