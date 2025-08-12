#include<stdio.h> 
   //Write a program to check  even or odd  no in the gien range start = 10 and end = 25
   
   void checkevenodd()
   {
   int start,end ,i;
 printf("Enter start of range: ");
    scanf("%d", &start);
    printf("Enter end of range: ");
    scanf("%d", &end);
    printf("even:");
    printf("\n");
    for (i=start;i<=end;i++)

   {
   	 if (i % 2 == 0)
        {
        	printf("%d ", i);
        	 printf("\n");
		}
		
   }
   printf("odd:");
  
   for (i=start;i<=end;i++)
   
   {
   	if (i % 2 != 0)
        {
	
        	printf("%d ", i);
		}
   }
   
   
        
}
void main()
{ checkevenodd();
}
 