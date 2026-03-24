#include <stdio.h>
#include <string.h>

struct Team {
    char name[21];   // Team name (max 20 characters)
    int matches;
    int points;
};

int main() {
    int n;
    scanf("%d", &n);
    struct Team teams[n];

    
    for (int i = 0; i < n; i++) {
        scanf("%s %d %d", teams[i].name, &teams[i].matches, &teams[i].points);
    }

    
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (teams[j].points > teams[i].points) {
                struct Team temp = teams[i];
                teams[i] = teams[j];
                teams[j] = temp;
            }
        }
    }

    
    printf("Rank  TeamName   Matches   Points\n");
    
    for (int i = 0; i < n; i++) {
        printf("%-5d %-10s %-9d %-7d\n", i + 1, teams[i].name, teams[i].matches, teams[i].points);
    }

    return 0;
}