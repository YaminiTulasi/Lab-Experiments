#include <stdio.h>
#include <stdlib.h>
int main() {
    int n, i, sum = 0;
    int *a;
    printf("Enter n: ");
    scanf("%d", &n);
    a = (int*)malloc(n * sizeof(int));
    printf("Enter %d elements: ", n);
    for(i=0; i<n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    printf("Sum = %d", sum);
    free(a);
    return 0;
}
