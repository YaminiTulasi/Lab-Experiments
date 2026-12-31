#include <stdio.h>
// Declaration
int findMax(int a, int b, int c);
int findMin(int a, int b, int c);

int main() {
    int a, b, c;
    printf("Enter 3 numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    // Calling
    printf("Max = %d\nMin = %d", findMax(a,b,c), findMin(a,b,c));
    return 0;
}
// Definition
int findMax(int a, int b, int c) {
    int m=a;
    if(b>m) m=b;
    if(c>m) m=c;
    return m;
}
int findMin(int a, int b, int c) {
    int m=a;
    if(b<m) m=b;
    if(c<m) m=c;
    return m;
}
