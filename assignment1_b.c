#include <stdio.h>

/* Logical Fix:
   Replaced assignment operator '=' with relational operator '>='
   so eligibility is accurately evaluated against 75%. */
int main() {
    int attendance = 68;
    printf("Verifying exam eligibility...\n");
    if (attendance >= 75) {
        printf("Eligible for final exam.\n");
    } else {
        printf("Short attendance: Not eligible.\n");
    }
    return 0;
}



