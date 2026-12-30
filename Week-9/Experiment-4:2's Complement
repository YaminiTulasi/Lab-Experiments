
#include <stdio.h>
#include <string.h>

int main()
{
    char binary[100];
    int i, carry = 1;
    int n;

    printf("Enter binary number: ");
    scanf("%99s", binary);

    n = strlen(binary);

    for (i = 0; i < n; i++)
    {
        if (binary[i] != '0' && binary[i] != '1')
        {
            printf("Invalid binary number");
            return 0;
        }
    }

    for (i = 0; i < n; i++)
    {
        if (binary[i] == '0')
            binary[i] = '1';
        else
            binary[i] = '0';
    }

    for (i = n - 1; i >= 0 && carry == 1; i--)
    {
        if (binary[i] == '0')
        {
            binary[i] = '1';
            carry = 0;
        }
        else
            binary[i] = '0';
    }
    printf("2's Complement = %s", binary);
}
