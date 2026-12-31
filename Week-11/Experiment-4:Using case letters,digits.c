
#include <stdio.h>

int main()
{
    char str[100];
    char *p;
    int i = 0;
    int lower = 0, upper = 0;
    int digits = 0, other = 0;

    printf("Enter a string: ");
    scanf("%99s", str);

    p = str;

    while (*(p + i) != '\0')
    {
        if (*(p + i) >= 'a' && *(p + i) <= 'z')
            lower++;
        else if (*(p + i) >= 'A' && *(p + i) <= 'Z')
            upper++;
        else if (*(p + i) >= '0' && *(p + i) <= '9')
            digits++;
        else
            other++;

        i++;
    }

    printf("Lowercase letters = %d\n", lower);
    printf("Uppercase letters = %d\n", upper);
    printf("Digits = %d\n", digits);
    printf("Other characters = %d\n", other);

    
}
