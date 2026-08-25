#include <stdio.h>

int main()
{
    int n;

    printf("Enter the no. : ");
    scanf("%d", &n);
 if (n >= 0)
    {
        if (n == 0)
{  printf("The number is Zero.\n");
        }
 else if (n > 0)
        {
    printf("The number is Positive.\n");        }
    }
    else
    { printf("The number is Negative.\n");
    }
    return 0;
}
