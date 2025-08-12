#include <stdio.h>

int main() {
    char str[100];
    int pos;

    printf("Enter a string: ");
    gets(str);

    printf("Enter index to remove: ");
    scanf("%d", &pos);

    for (int i = pos; str[i] != '\0'; i++) {
        str[i] = str[i + 1];
    }

    printf("String after removal: %s\n", str);
    return 0;
}
