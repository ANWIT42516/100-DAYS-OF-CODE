#include <stdio.h>

int main()
{
    int a, b, no;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before swap: a = %d, b = %d\n", a, b);

    no = a;
    a = b;
    b = no;

    printf("After swap: a = %d, b = %d\n", a, b);

    return 0;
}
