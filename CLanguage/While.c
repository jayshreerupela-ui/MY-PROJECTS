#include <stdio.h>
int main () {
     int n, pin;
        printf("Enter a Your Pin: ");
        scanf("%d", &pin);
        int correctPin = 1234;
        while (pin != correctPin) {
            printf("Invalid\n");
            printf("Enter a Your Pin: ");
            scanf("%d", &pin);
        }
        printf("Correct\n");
        return 0;
}