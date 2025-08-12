#include <stdio.h>
#include <string.h>

struct Player {
    char name[50];
    int matches;
    int runs;
    int wickets;
};

void acceptPlayers(struct Player p[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Enter details for player %d:\n", i + 1);
        printf("Name: ");
        scanf(" %[^\n]", p[i].name);
        printf("Matches Played: ");
        scanf("%d", &p[i].matches);
        printf("Runs: ");
        scanf("%d", &p[i].runs);
        printf("Wickets: ");
        scanf("%d", &p[i].wickets);
    }
}

void displayPlayers(struct Player p[], int n) {
    printf("\n--- Player Information ---\n");
    for (int i = 0; i < n; i++) {
        printf("Name: %s | Matches: %d | Runs: %d | Wickets: %d\n",
               p[i].name, p[i].matches, p[i].runs, p[i].wickets);
    }
}

void displayTopPerformers(struct Player p[], int n) {
    int maxRunIndex = 0, maxWicketIndex = 0;

    for (int i = 1; i < n; i++) {
        if (p[i].runs > p[maxRunIndex].runs)
            maxRunIndex = i;
        if (p[i].wickets > p[maxWicketIndex].wickets)
            maxWicketIndex = i;
    }

    printf("\nTop Run Scorer: %s with %d runs\n", p[maxRunIndex].name, p[maxRunIndex].runs);
    printf("Top Wicket Taker: %s with %d wickets\n", p[maxWicketIndex].name, p[maxWicketIndex].wickets);
}

int main() {
    struct Player players[10];
    acceptPlayers(players, 10);
    displayPlayers(players, 10);
    displayTopPerformers(players, 10);
    return 0;
}
n