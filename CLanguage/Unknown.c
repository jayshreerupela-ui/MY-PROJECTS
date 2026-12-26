#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    fflush(stdout);
    scanf("%d", &n);
    printf("You entered: %d\n", n);
    return 0;
}