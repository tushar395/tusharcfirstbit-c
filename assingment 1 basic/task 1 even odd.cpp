#include<stdio.h> 
   //Write a program to check whether a number is even or odd 
   
   void checkevenodd()
   {
   int num;
   printf("Enter a number (Function 1): ");
    scanf("%d", &num);
    if (num % 2 == 0)
        printf("%d is Even\n", num);
    else
        printf("%d is Odd\n", num);
        
}
 