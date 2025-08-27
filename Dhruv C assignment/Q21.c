#include <stdio.h>

int main() {
float GrossSalary, allowance, deduction, NetSalary;

    
printf("Enter gross salary: ");
scanf("%f", &GrossSalary);

    
allowance = 0.10 * GrossSalary;

    
deduction = 0.03 * GrossSalary;


NetSalary = GrossSalary + allowance - deduction;

    
printf("\nGross Salary : %f", GrossSalary);
printf("\nAllowance (10%%) : %f", allowance);
printf("\nDeduction (3%%) : %f", deduction);
printf("\n---------------------------");
printf("\nNet Salary : %f\n", NetSalary);

return 0;
}