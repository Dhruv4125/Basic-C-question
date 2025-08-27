#include <stdio.h>

int main() {
int a = 23;
int b = 12;

int sum = a + b;
int minus = a - b;
int multi = a * b;
int divi = a / b;   // integer division

printf("The Addition of 23+12 is: %d\n", sum);
printf("The Subtraction of 23-12 is: %d\n", minus);
printf("The Multiplication of 23*12 is: %d\n", multi);
printf("The Division of 23/12 is: %d\n", divi);

return 0;
}