// Write a program to find greatest of three numbers using nested if-else.
#include<stdio.h>
int main()
{
	int a,b ,c ,result;
	printf("enter the numers-");
	scanf(" %d\n %d\n %d",&a,&b,&c);
	if(a>b)
	{if(a>c)
	
	
		printf( "%d  is greater ",a);
		else
		printf( "%d  is greatest ",c);
	}
	else 
	{
	
	if (b>c)
	
		printf( "%d  is greatest ",b);
		else
		printf( "%d  is greatest ",c);
	}
}
//	else (c>a||c>b)
//	{ 
//		printf( "%d  is greatestn