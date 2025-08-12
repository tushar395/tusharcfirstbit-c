//Accept three sides of a triangle from the user and determine whether the triangle is
//equilateral, isosceles, or scalene.


#include<stdio.h>

int main()
{
	int side1,side2,side3 ;
	
	printf("Enter the three side of Tringle-\n");
	scanf("%d%d%d",&side1,&side2,&side3);
		

	
	
	if(side1==side2&&side2==side3)
	
	{
	
		printf(" the triangle is equilitrail \n");
	}

	else if(side1==side2||side2==side3||side1==side3)
	
	{
		
		printf(" the triangle is isosclene \n");
    }
		
	else if 
	printf("the triangle is scalene");
	
//	else 
//	{
//		
//		printf("the triangle is not valid");
//	}
}
