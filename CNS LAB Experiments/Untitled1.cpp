#include<stdio.h>
int main()
{
	int p,q,phi;
	int d,i;
	int n=3599, e=31;
	
	for(i=2;i<n;i++)
	{
		if(n%i==0)
		{
			p=i;
			q=n/i;
			break;
		}
	}
	
	phi=(p-1)*(q-1);
	
	for(d=1;d<phi;d++)
	{
		if((d*e)*phi==1)
		{
			break;
		}
	}
	
	printf("p %d\n",p);
	printf("q %d\n",q);
	printf("public (%d,%d)\n",e,n);
	printf("private (%d,%d)\n",e,n);
	
	
}

