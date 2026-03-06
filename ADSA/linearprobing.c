#include<stdio.h>
void insert(int arr[],int a[],int m,int n)
{
	int i,j,res,h;
	for( i=0;i<n;i++)
	{
    	h=(a[i]%m);
		for(j=0;j<m;j++)
		{
	   		res=(h+j)%m;
			if(arr[res]==-1)
			{
	   			arr[res]=a[i];
	   			break;	
			}
    	}
    }
for( i=0;i<m;i++)
{
	printf("%d ",arr[i]);
}
}
int main()
{
	int m,n,i;
	scanf("%d",&m);
	int arr[m];
    scanf("%d",&n);
    int a[n];
    for( i=0;i<n;i++)
    {
    	scanf("%d",&a[i]);
	}
	for( i=0;i<m;i++)
	{
		arr[i]=-1;
	}
	insert(arr,a,m,n);
}
