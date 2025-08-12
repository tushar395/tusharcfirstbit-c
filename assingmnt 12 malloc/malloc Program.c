#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr, n, i;
    int sum = 0, max, min, even = 0, odd = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    // Allocate memory dynamically
    arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Initial values
    max = min = arr[0];

    // Process array
    for (i = 0; i < n; i++) {
        sum += arr[i];

        if (arr[i] > max)
            max = arr[i];
        if (arr[i] < min)
            min = arr[i];

        if (arr[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    // Output results
    printf("Sum = %d\n", sum);
    printf("Maximum = %d\n", max);
    printf("Minimum = %d\n", min);
    printf("Even numbers = %d\n", even);
    printf("Odd numbers = %d\n", odd);

    // Free the memory
    free(arr);

    return 0;
}
