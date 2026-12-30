#include <stdio.h>
int lcm(int a, int b, int m);

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("LCM = %d", lcm(a, b, 1));
    return 0;
}
int lcm(int a, int b, int m)
 {
    if(m % a == 0 && m % b == 0)
        return m;
    return lcm(a, b, m + 1);
}
