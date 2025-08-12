//Print table for the given number

#include<stdio.h>
int main()
{
	int i,j,result;
	printf("enter the number-");
	scanf("%d",&i);
	for(i;i<=10;i++)
	{	
		for(j=1;j<=10;j++)
		{
			result=(i*j);
			printf("%d\n",result);
		}
		printf("||||||\n");
	}

}