#include <stdio.h>
//Find Minimum and Maximum Number in Array


void findMinMax(int arr[], int size) {
    int min = arr[0];
    int max = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < min)
            min = arr[i];
        if (arr[i] > max)
            max = arr[i];
    }

    printf("Minimum = %d\n", min);
    printf("Maximum = %d\n", max);
}

int main() {
    int numbers[] = {10, 25, 3, 77, 56};
    findMinMax(numbers, 5);
    return 0;
}
