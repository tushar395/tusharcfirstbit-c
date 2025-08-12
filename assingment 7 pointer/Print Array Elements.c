#include <stdio.h>

// Program to Print Array Elements using Pointer
void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int a[] = {1, 2, 3, 4, 5};
    printArray(a, 5);
    return 0;
}
