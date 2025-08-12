//Write a program to check whether a given character is a vowel or consonant.
 #include<stdio.h>
 
 int main()
   {
   	char tushar;
   	 
   	printf("Enter the char-  ");
   	scanf("%c",&tushar);
   	
   	if (tushar=='a'||tushar=='e'||tushar=='i'||tushar=='o'||tushar=='u'||
	   tushar=='A'||tushar=='I'||tushar=='E'||tushar=='O'||tushar=='U')
   	{
	    printf("it is vowel:%C\n",tushar);
   	
	}
	   else
	   
	   	{
		   printf("it is consonant:%c\n ",tushar);
	   }
   	
   
}  
