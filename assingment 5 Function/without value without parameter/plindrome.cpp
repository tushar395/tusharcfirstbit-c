//Write a program to check given 3 digit number is pallindrome or not.


#include<stdio.h>
void palindrome()
{

  int  no,og,rem,Rev=0 ;
	printf("enter the number");
	scanf("%d",&no);
	og=no;
	while (no!=0)
	{
		rem=no%10;
	    Rev=Rev*10+rem;
		no=no/10;
	}
		
		
	if(og==Rev)
		{
		   printf(" %d number is palindrome",og);
	    }
	   else
	   {
	   	printf(" %d number is not palindrome",og);
	   }
}
 main()
{
	palindrome();
	   
}
