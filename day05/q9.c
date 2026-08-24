#include <stdio.h>

int main()
{
    float p, r, t, si, ci, amt;

    printf("Enter Principal amount: ");
    scanf("%f", &p);

    printf("Enter Rate of interest: ");
    scanf("%f", &r);

    printf("Enter Time in years: ");
    scanf("%f", &t);
    si = (p * r * t) / 100;
    amt = p * pow((1 + r / 100), t);
    ci = amt - p;

    printf("\nSimple Interest = %f", si);
    printf("\nCompound Interest = %f\n", ci);

    return 0;
}
