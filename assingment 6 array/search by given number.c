#include <stdio.h>
//Search the Given Number in ArrayN
void searchElement(int arr[], int size, int key) {
    int found = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] == key) {
            printf("Element %d found at index %d\n", key, i);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Element %d not found in the array.\n", key);
}

int main() {
    int data[] = {11, 22, 33, 44, 55};
    int search = 33;
    searchElement(data, 5, search);
    return 0;
}
