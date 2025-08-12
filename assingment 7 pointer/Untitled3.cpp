#include <stdio.h>

// Program to Add Two Numbers using Pointers
void add(int *a, int *b) {
    int sum = *a + *b;
    printf("Sum: %d\n", sum);
}

int main() {
    int x = 7, y = 8;
    add(&x, &y);
    return 0;
}
