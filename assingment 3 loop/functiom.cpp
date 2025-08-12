
#include<stdio.h>
void checkEvenOdd1() {
    int num;
    printf("Enter a number (Function 1): ");
    scanf("%d", &num);
    if (num % 2 == 0)
        printf("%d is Even\n", num);
    else
        printf("%d is Odd\n", num);
}
 main()
{    // Function 1
    checkEvenOdd1();
}
