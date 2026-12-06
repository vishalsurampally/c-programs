#include <stdio.h>

int main() {
   
    float p, r, t;

    float si, ci, amt;
   
    int i;

   
    printf("26P61A05X9Enter principal amount: ");
   
    scanf("%f", &p);
   
    printf("Enter annual rate of interest (in %%): ");
   
    scanf("%f", &r);
   
    printf("Enter time (in whole years): ");
   
    scanf("%f", &t);
    
    si = (p * r * t) / 100;

    amt = p;
   
    for (i = 1; i <= t; i++) {

        amt = amt * (1 + r / 100);
    }

    ci = amt - p;

    printf("\nSimple Interest   = %.2f\n", si);

    printf("Compound Interest = %.2f\n", ci);

    return 0;
}
