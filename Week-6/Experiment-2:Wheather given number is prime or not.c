#include <stdio.h>
int main()
 {
    int n,i=2,count = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n <= 1)
     {
        printf("%d is Not Prime", n);
     }
      else
       {
        while (n>2) 
        {
            if (n % i == 0) {
                count++;
                break;
            }
            i++;
        }
        if (count == 0)
            printf("%d is Prime", n);
        else
            printf("%d is Not Prime", n);
    }
}


