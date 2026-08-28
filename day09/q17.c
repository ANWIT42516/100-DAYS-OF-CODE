
#include <stdio.h>

int main()
{
    float a, b, c, d;

    printf("Enter coefficients a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    float root1, root2;

    if (a == 0)
    {
        printf("Not a quadratic equation.");
    }
    else
    {
        d = b * b - 4 * a * c;

        if (d > 0)
        {
            root1 = (-b + sqrt(d)) / (2 * a);
            root2 = (-b - sqrt(d)) / (2 * a);

            printf("Roots are real and distinct.\n");
        }
        else if (d == 0)
        {
            root1 = -b / (2 * a);

            printf("Roots are real and equal.\n");
        }
        else
        {
            printf("Roots are imaginary.\n");
        }
    }

    return 0;
}
