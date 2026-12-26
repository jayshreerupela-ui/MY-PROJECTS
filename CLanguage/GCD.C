#include <stdio.h>

int gcd(int a, int b) {
    if (b == 0)
        return a;
    else
        return gcd(b, a % b);
}

int main() {
    int a, b, result;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    if (a < 0);
    if (b < 0);

    if (a == 0 && b == 0) {
        printf("GCD is undefined for both numbers zero.\n");
        return 0;
    }

    result = gcd(a, b);
    printf("GCD = %d\n", result);
    return 0;
}