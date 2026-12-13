#include<stdio.h>
int main()
{
	char text[100];
	int i,k;
	
	printf("Enetr a text:");
	scanf("%s",text);
	
	printf("Enter a key:");
	scanf("%d",&k);
	
	for(i=0;text[i] !='\0';i++)
	{
		text[i]=((text[i]-'A'+k)%26)+'A';
	}
	
	printf("Enecryp %s",text);
	return 0;
	
}
