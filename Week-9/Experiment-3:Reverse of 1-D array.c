#include <stdio.h>
int main()
 {
    int a[100], n, i=0, j;
    printf("Enter n: ");
    scanf("%d", &n);
    for(i=0; i<n; i++)
     scanf("%d", &a[i]);
    j = n - 1;
    while(i < j) 
    {
        a[i] = a[i] + a[j];
        a[j] = a[i] - a[j];
        a[i] = a[i] - a[j];
        i++;
        j--;
    }

    printf("Reversed: ");
    for(i=0; i<n; i++)
     printf("%d ", a[i]);
}
