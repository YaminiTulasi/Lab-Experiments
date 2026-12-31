#include <stdio.h>
long long fact(int n);

int main()
 {
    int n, r;
    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);
    printf("nCr = %lld", fact(n) / (fact(r) * fact(n-r)));
}
long long fact(int n)
 {
    long long f = 1;
    int i;
    for(i = 1; i <= n; i++)
        f = f * i;
    return f;
}
