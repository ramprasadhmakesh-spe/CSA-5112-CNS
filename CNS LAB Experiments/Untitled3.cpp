#include<stdio.h>
int main()
{
	int i,j,temp,n;
	int bt[10];
	int ct[10];
	int wt[10];
	int tat[10];
	
	printf("Enter n:");
	scanf("%d",&n);
	
	for(i=0;i<n;i++)
	{
		printf("Enter\n");
		scanf("%d",&bt[i]);
	}
	
	for(i=0;i<n-1;i++)
	{
		for(j=i+1;j<n;j++)
		{
			if(bt[i]>bt[j])
			{
				temp=bt[i];
				bt[i]=bt[j];
				bt[j]=temp;
			}
		}
	}
	ct[0]=bt[0];
	
	for(i=1;i<n;i++)
	{
		ct[i]=ct[i-1]+bt[i];
	}
	
	for(i=0;i<n;i++)
	{
		tat[i]=ct[i];
		wt[i]=tat[i]-bt[i];
	}
	
	for(i=0;i<n;i++)
	{
		printf("%d %d %d\n",ct[i],wt[i],tat[i]);
	}
	return 0;
}
