#include <stdio.h>

int main() {
    int totalEntries = 3;
    int id;
    char playerName[50];
    float score;

    /* PHASE 1: WRITE MULTIPLE ENTRIES TO FILE */
    FILE *fptr = fopen("team_scores.txt", "w");
    if (fptr == NULL) {
        printf("Failed to open file for writing!\n");
        return 1;
    }

    printf("--- Enter Details for %d Participants ---\n", totalEntries);
    for (int i = 0; i < totalEntries; i++) {
        printf("\nParticipant %d:\n", i + 1);
        printf("Enter ID Number: ");
        scanf("%d", &id);
        printf("Enter Name: ");
        scanf(" %49[^\n]", playerName);
        printf("Enter Score: ");
        scanf("%f", &score);

        fprintf(fptr, "ID: %d | Name: %s | Score: %.2f\n", id, playerName, score);
    }

    fclose(fptr);
    printf("\nAll %d entries successfully saved to 'team_scores.txt'!\n\n", totalEntries);

    /* PHASE 2: READ ALL ENTRIES BACK FROM FILE */
    fptr = fopen("team_scores.txt", "r");
    if (fptr == NULL) {
        printf("Failed to open file for reading!\n");
        return 1;
    }

    printf("--- Reading Records from team_scores.txt ---\n");
    char lineBuffer[150];
    while (fgets(lineBuffer, sizeof(lineBuffer), fptr) != NULL) {
        printf("%s", lineBuffer);
    }

    fclose(fptr);
    return 0;
}
