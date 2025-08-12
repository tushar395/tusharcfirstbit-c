#include <stdio.h>
//Find Odd and Even Numbers in Array
void separateOddEven(int arr[], int size) {
    printf("Even numbers: ");
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0)
            printf("%d ", arr[i]);
    }

    printf("\nOdd numbers: ");
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 != 0)
            printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int list[] = {12, 7, 9, 4, 8, 15};
    separateOddEven(list, 6);
    return 0;
}
