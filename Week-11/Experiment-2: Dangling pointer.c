 
 #include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;

    ptr = (int *)malloc(sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    *ptr = 100;

    printf("Value before freeing memory = %d\n", *ptr);

    free(ptr);

    ptr = NULL;

    printf("Memory has been freed\n");
    printf("Pointer is set to NULL\n");

    
}
