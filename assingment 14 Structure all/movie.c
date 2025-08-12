#include <stdio.h>
#include <string.h>

struct Movie {
    char title[100];
    char director[50];
    int year;
    char genre[30];
};

void addMovie(struct Movie m[], int *count) {
    printf("Enter title: ");
    scanf(" %[^\n]", m[*count].title);
    printf("Enter director: ");
    scanf(" %[^\n]", m[*count].director);
    printf("Enter year: ");
    scanf("%d", &m[*count].year);
    printf("Enter genre: ");
    scanf(" %[^\n]", m[*count].genre);
    (*count)++;
}

void searchMovie(struct Movie m[], int count, char title[]) {
    for (int i = 0; i < count; i++) {
        if (strcmp(m[i].title, title) == 0) {
            printf("Found: %s, Directed by %s, %d, Genre: %s\n",
                   m[i].title, m[i].director, m[i].year, m[i].genre);
            return;
        }
    }
    printf("Movie not found.\n");
}

void updateMovie(struct Movie m[], int count, char title[]) {
    for (int i = 0; i < count; i++) {
        if (strcmp(m[i].title, title) == 0) {
            printf("Enter new genre: ");
            scanf(" %[^\n]", m[i].genre);
            printf("Movie updated.\n");
            return;
        }
    }
    printf("Movie not found.\n");
}

int main() {
    struct Movie db[10];
    int count = 0;
    int choice;
    char title[100];

    while (1) {
        printf("\n1. Add Movie\n2. Search Movie\n3. Update Genre\n4. Exit\nChoose: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: addMovie(db, &count); break;
            case 2:
                printf("Enter title to search: ");
                scanf(" %[^\n]", title);
                searchMovie(db, count, title);
                break;
            case 3:
                printf("Enter title to update: ");
                scanf(" %[^\n]", title);
                updateMovie(db, count, title);
                break;
            case 4: return 0;
            default: printf("Invalid choice.\n");
        }
    }
}
