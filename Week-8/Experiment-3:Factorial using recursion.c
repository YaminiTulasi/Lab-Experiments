#include <stdio.h>
// 1. Declaration
long long fact(int n);

int main() 
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    // 2. Calling
    printf("Factorial = %lld", fact(n));
}

// 3. Definition 
long long fact(int n) {
    if(n <= 1)
    {
        return 1;
    }
    return n * fact(n-1);
}
