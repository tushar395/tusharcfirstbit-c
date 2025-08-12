//Check number is prime or not
#include<stdio.h>
void checkprime()
{
	int n,i,c=0;
	printf("Enter the num");
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		if(n%i==0)
		{
			c=c+1;
		}
	}
	if(c==2)
	{
		printf("It is Prime ");
	}
	else
	{
		printf("It is not Prime ");
	}
}

main()
{
	checkprime();
}