#include <stdio.h>

/* Loop Control Fix:
   Changed 'timer++' to 'timer--' so the counter decrements
   toward zero and terminates the while loop properly. */
int main() {
    int timer = 5;
    printf("Initiating launch sequence:\n");
    while (timer > 0) {
        printf("T-minus: %d\n", timer);
        timer--;
    }
    printf("Liftoff!\n");
    return 0;
}
