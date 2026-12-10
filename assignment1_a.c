#include <stdio.h>

/* Debugging Task A - Syntax Errors Resolved:
   1. Added missing semicolon (;) after integer declaration
   2. Passed memory address (&userAge) to scanf() */

int main() {
    int userAge;
    printf("Please enter your age: ");
    scanf("%d", &userAge);
    printf("Recorded age is: %d years\n", userAge);
    return 0;
}


