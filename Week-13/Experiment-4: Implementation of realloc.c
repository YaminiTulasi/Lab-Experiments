#include <stdio.h>
#include <stdlib.h>
int main() {
    int n, m, i;
    int *a;
    printf("Enter n: ");
    scanf("%d", &n);
    a = (int*)malloc(n * sizeof(int));
    printf("Enter %d elements: ", n);
    for(i=0; i<n; i++) 
    scanf("%d", &a[i]);
    printf("Enter new size: ");
    scanf("%d", &m);
    a = (int*)realloc(a, m * sizeof(int));
    printf("Enter %d more elements: ", m-n);
    for(i=n; i<m; i++)
    scanf("%d", &a[i]);
    printf("Array: ");
    for(i=0; i<m; i++) printf("%d ", a[i]);
    free(a);
    return 0;
}
