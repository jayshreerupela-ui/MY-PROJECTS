#include <stdio.h>
struct Complex 
{
    float real;
    float imag;
};
void writeComplex(struct Complex c)
{
    printf("Complex = %.2f + %.2f\n", c.real,c.imag);
}
int main () {
    struct Complex c = {3.5, 2.7};

writeComplex(c);
return 0;
}