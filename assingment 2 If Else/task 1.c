//Accept two numbers from user and an operator (+,-,/,*,%) based on that perform the desired operations.
#include<stdio.h>

int main()
{
	int no1,no2 ,  result;
	char op;
	printf("Enter the two numbers-\n");
	scanf("%d %d",&no1,&no2);
	
	
	printf("Enter the Operator( +,-,/,*,%%):\n");
	scanf(" %c",&op);
	
	
	if(op=='+')
	{
		result=no1+no2;
		printf("Result=%d\n",result);
	}

	
	else if(op=='-')
	{
		result=no1-no2;
		printf("Result=%d\n",result);
	}
	else if(op=='*')
	{
		result=no1*no2;
		printf("Result=%d\n",result);
	}
	else if(op=='/')
	{
		if(no2!=0)
		result=no1/no2;
		else
		printf("Error:cannot divide by zero\n");
		printf("Result=%d\n",result);
	}
		
		
		
		
	else if(op=='%')
	{
		if(no2!=0)
		result=no1%no2;
		else
		printf("Error:cannot divide by zero\n");
		printf("Result=%d\n",result);
	}
	else
	printf("inavid Operator\n");
	
	
}