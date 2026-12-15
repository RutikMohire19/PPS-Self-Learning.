#include <stdio.h>

int main() {
    int memberId;
    char memberName[50];

    /* PHASE 1: WRITE RECORD TO DISK */
    FILE *fptr = fopen("member_profile.txt", "w");
    if (fptr == NULL) {
        printf("Failed to open file for writing!\n");
        return 1;
    }

    printf("Enter Member ID: ");
    scanf("%d", &memberId);
    printf("Enter Member Name: ");
    scanf("%49s", memberName);

    fprintf(fptr, "Member ID: %d\nMember Name: %s\n", memberId, memberName);
    fclose(fptr);
    printf("Record saved to 'member_profile.txt' successfully!\n\n");

    /* PHASE 2: READ RECORD BACK FROM DISK */
    fptr = fopen("member_profile.txt", "r");
    if (fptr == NULL) {
        printf("Failed to open file for reading!\n");
        return 1;
    }

    printf("--- Displaying Contents of member_profile.txt ---\n");
    char lineBuffer[100];
    while (fgets(lineBuffer, sizeof(lineBuffer), fptr) != NULL) {
        printf("%s", lineBuffer);
    }

    fclose(fptr);
    return 0;
}
