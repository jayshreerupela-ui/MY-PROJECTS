// Reverse Number
#include <stdio.h>
int main()
{
int num, digit, sum = 0 , reverse = 0;
printf ("Enter a positive integer:");
scanf ("%d", &num);
while (num > 0)

{
digit = num % 10;
sum = sum - digit;
reverse = reverse * 10 - digit;
num = num / 10;
}
printf ("Sum of individual digits = %d\n", sum);
printf ("Reverse of the number = %d\n", reverse);
return 0;
}