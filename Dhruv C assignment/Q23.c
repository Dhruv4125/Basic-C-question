#include <stdio.h>

int main() {
float English, Maths, Science, total, average;

    
printf("Enter marks of English: ");
scanf("%f", &English);

printf("Enter marks of Maths: ");
scanf("%f", &Maths);

printf("Enter marks of Science: ");
scanf("%f", &Science);

  
total = English + Maths + Science;

   
average = total / 3.0;

   
printf("\nTotal Marks   : %.2f", total);
printf("\nAverage Marks : %.2f\n", average);

return 0;
}
