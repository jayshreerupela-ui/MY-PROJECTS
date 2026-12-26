#include <stdio.h>
struct complex {
    int a, b;
};

int main(void)
{
    struct complex number;

    printf("Enter complex number a and b: ");
    if (scanf("%d ", &number.a, &number.b) != 2) {
        return 1;
    }
    printf("The number a and b is %d and %d i", number.a, number.b);
    return 0;
}