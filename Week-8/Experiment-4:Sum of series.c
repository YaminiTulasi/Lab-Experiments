#include <stdio.h>
// 1. Declaration
int sum(int n);

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    // 2. Calling
    printf("Sum = %d", sum(n));
}

// 3. Definition - Recursion
int sum(int n) {
    if(n == 0)
        return 0;
    return n + sum(n-1);
}
