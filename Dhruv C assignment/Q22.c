#include <stdio.h>

int main() {
float GrossSales, Discount, NetSales;

    
printf("Enter gross sales: ");
scanf("%f", &GrossSales);

    
Discount = 0.10 * GrossSales;

    
NetSales = GrossSales - Discount;

    
printf("\nGross Sales : %.2f", GrossSales);
printf("\nDiscount (10%%) : %.2f", Discount);
printf("\n---------------------------");
printf("\nNet Sales : %.2f\n", NetSales);

return 0;
}
