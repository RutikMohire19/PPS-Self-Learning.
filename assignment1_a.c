#include <stdio.h>

/* Syntax & Input Fixes:
   1. Added missing semicolon after 'int year;'
   2. Passed memory address '&year' to scanf() */
int main() {
    int year;
    printf("Enter current year: ");
    scanf("%d", &year);
    printf("Selected year is %d\n", year);
    return 0;
}

