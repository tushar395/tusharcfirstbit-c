#include<stdio.h>
main()
{
	int no,rem,rev=0,og;
	printf("enter the number");
	scanf("%d",&no);
	og=no;
	
	while(no!=0)
	{
		rem=no%10;
		rev=rev*10+rem;
		no=no/10;
	}
	
	if(rev==og)
	printf("The number is plindrome:",og);
	
	else
	printf("The number is not plindrome:",og);
}