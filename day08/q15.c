#include <stdio.h>

int main()
{
    char ch;

    printf("give the input: ");
    scanf("%c", &ch);

    if (ch >= 'A' && ch <= 'Z')
    {
        printf("Uppercase alphabet are there\n");
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        printf("Lowercase alphabet are there\n");
    }
    else if (ch >= '0' && ch <= '9')
    {
        printf("Digits are there\n");
    }
    else
    {
        printf("Special character\n");
    }

    return 0;
}
