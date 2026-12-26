#include <stdio.h>
float harmonicSeries(int n)

{
int i;
float sum = 0.0;
for(i = 1; i <= n; i++)
{
sum = sum + (1.0 / i);
}
return sum;
}

int main()
{
int n;
float result;

printf("Enter number of terms: ");
scanf("%d", &n);
result = harmonicSeries(n);
printf("Sum of Harmonic Series up to %d terms = %.6f\n", n, result);
return 0;
}