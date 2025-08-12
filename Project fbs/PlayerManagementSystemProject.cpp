#include <stdio.h>
#include <string.h>

#define MAX_PLAYERS 100

struct Player {
    int jerseyNumber;
    char name[50];
    int runs;
    int wickets;
    int matches;
};


struct Player players[MAX_PLAYERS];
int playerCount = 0;


void addPlayer();
void removePlayer();
void searchPlayer();
void updatePlayer();
void displayTopPlayers();
void displayAllPlayers();

int main() {
    int choice;

    do {
        printf("\n--- Player Management System ---\n");
        printf("1. Add Player\n");
        printf("2. Remove Player\n");
        printf("3. Search Player\n");
        printf("4. Update Player\n");
        printf("5. Display Top Players\n");
        printf("6. Display All Players\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addPlayer(); break;
            case 2: removePlayer(); break;
            case 3: searchPlayer(); break;
            case 4: updatePlayer(); break;
            case 5: displayTopPlayers(); break;
            case 6: displayAllPlayers(); break;
            case 0: printf("Exiting...\n"); break;
            default: printf("Invalid choice! Try again.\n");
        }
        printf("<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3<3");
    } while (choice != 0);

    return 0;
}


void addPlayer() {
    if (playerCount < MAX_PLAYERS) {
        printf("Enter Jersey Number: ");
        scanf("%d", &players[playerCount].jerseyNumber);
        printf("Enter Name: ");
        scanf(" %[^\n]", players[playerCount].name);
        printf("Enter Runs: ");
        scanf("%d", &players[playerCount].runs);
        printf("Enter Wickets: ");
        scanf("%d", &players[playerCount].wickets);
        printf("Enter Matches Played: ");
        scanf("%d", &players[playerCount].matches);

        playerCount++;
        printf("Player added successfully!\n");
    } else {
        printf("Player limit reached!\n");
    }
}


void removePlayer() {
    int jersey, found = 0;
    printf("Enter Jersey Number to remove: ");
    scanf("%d", &jersey);

    for (int i = 0; i < playerCount; i++) {
        if (players[i].jerseyNumber == jersey) {
            for (int j = i; j < playerCount - 1; j++) {
                players[j] = players[j + 1];
            }
            playerCount--;
            found = 1;
            printf("Player removed successfully!\n");
            break;
        }
    }

    if (!found)
        printf("Player not found!\n");
}


void searchPlayer() {
    int choice;
    printf("Search by:\n1. Jersey Number\n2. Name\nEnter choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        int jersey, found = 0;
        printf("Enter Jersey Number: ");
        scanf("%d", &jersey);
        for (int i = 0; i < playerCount; i++) {
            if (players[i].jerseyNumber == jersey) {
                if (!found) {
                    printf("----------------------------------------------------------------------------\n");
                    printf("Players with Jersey Number %d:\n", jersey);
                }
                found = 1;
                printf("Name: %s | Runs: %d | Wickets: %d | Matches: %d\n",
                       players[i].name, players[i].runs, players[i].wickets, players[i].matches);
            }
        }
        if (!found)
            printf("Player not found!\n");
        else
            printf("----------------------------------------------------------------------------\n");
    } 
    
    else if (choice == 2) {
        char name[50];
        int found = 0;
        printf("Enter Name: ");
        scanf(" %[^\n]", name);
        for (int i = 0; i < playerCount; i++) {
            if (strcmp(players[i].name, name) == 0) {
                if (!found) {
                    printf("----------------------------------------------------------------------------\n");
                    printf("Players with Name \"%s\":\n", name);
                }
                found = 1;
                printf("Jersey: %d | Runs: %d | Wickets: %d | Matches: %d\n",
                       players[i].jerseyNumber, players[i].runs, players[i].wickets, players[i].matches);
            }
        }
        if (!found)
            printf("Player not found!\n");
        else
            printf("----------------------------------------------------------------------------\n");
    } 
    
    else {
        printf("Invalid choice!\n");
    }
}


void updatePlayer() {
    int jersey, found = 0;
    printf("Enter Jersey Number to update: ");
    scanf("%d", &jersey);

    for (int i = 0; i < playerCount; i++) {
        if (players[i].jerseyNumber == jersey) {
            printf("Enter new Runs: ");
            scanf("%d", &players[i].runs);
            printf("Enter new Wickets: ");
            scanf("%d", &players[i].wickets);
            printf("Enter new Matches: ");
            scanf("%d", &players[i].matches);
            printf("Player data updated successfully!\n");
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Player not found!\n");
}


void displayTopPlayers() {
    struct Player sorted[MAX_PLAYERS];
    memcpy(sorted, players, sizeof(players));

   
    for (int i = 0; i < playerCount - 1; i++) {
        for (int j = i + 1; j < playerCount; j++) {
            if (sorted[j].runs > sorted[i].runs) {
                struct Player temp = sorted[i];
                sorted[i] = sorted[j];
                sorted[j] = temp;
            }
        }
    }

    printf("\nTop 3 Players by Runs:\n");
    for (int i = 0; i < playerCount && i < 3; i++) {
        printf("%s (Runs: %d)\n", sorted[i].name, sorted[i].runs);
    }

    // Sort by wickets (descending)
    for (int i = 0; i < playerCount - 1; i++) {
        for (int j = i + 1; j < playerCount; j++) {
            if (sorted[j].wickets > sorted[i].wickets) {
                struct Player temp = sorted[i];
                sorted[i] = sorted[j];
                sorted[j] = temp;
            }
        }
    }

    printf("\nTop 3 Players by Wickets:\n");
    for (int i = 0; i < playerCount && i < 3; i++) {
        printf("%s (Wickets: %d)\n", sorted[i].name, sorted[i].wickets);
    }
}


void displayAllPlayers() {
    if (playerCount == 0) {
        printf("No players to display.\n");
        return;
    }

    printf("\nList of All Players:\n");
    for (int i = 0; i < playerCount; i++) {
    	printf("----------------------------------------------------------------------------\n");
        printf("Jersey: %d | Name: %s | Runs: %d | Wickets: %d | Matches: %d\n",
               players[i].jerseyNumber,
               players[i].name,
               players[i].runs,
               players[i].wickets,
               players[i].matches);
               
    }
        	printf("----------------------------------------------------------------------------\n");

}
