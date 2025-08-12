#include <stdio.h>
// Find Sum of All Numbers in Array


void calculateSum(int arr[], int size) {
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }

    printf("Sum of all elements = %d\n", sum);
}

int main() {
    int values[] = {5, 10, 15, 20, 25};
    calculateSum(values, 5);
    return 0;
}
