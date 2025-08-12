//Write a program to check whether a given year is a leap year.

  #include<stdio.h> 
   void leapyear()
   {
   	int year;
   	printf("Enter the year-  ");
   	scanf("%d",& year);
   	
   	if (year%4==0)
   	{
	    printf("it is leap year ",year);
   	
	}
	   else
	   {
	   	{printf("it is not leap year ",year);
	   }
   	
   }
}  
main()
{
	leapyear();
}
   