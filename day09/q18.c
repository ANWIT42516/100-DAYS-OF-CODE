#include <stdio.h>

int main()
{
    float n;

    printf("Enter your percentage: ");
    scanf("%f", &n);

    if (n >= 90)
    {
        printf("Grade A");
    }
    else if (n >= 80)
    {
        printf("Grade B");
    }
    else if (n >= 70)
    {
        printf("Grade C");
    }
    else if (n >= 60)
    {
        printf("Grade D");
    }
    else
    {
        printf("Grade F");
    }

    return 0;
}
