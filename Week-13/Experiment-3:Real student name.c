#include <stdio.h>
#include <stdlib.h>
int main(int argc, char *argv[]) {
    int i, total = 0;
    if(argc < 3) {
        printf("Usage: ./a.out Name m1 m2 m3");
        return 0;
    }
    printf("Name: %s\n", argv[1]);
    printf("Marks: ");
    for(i=2; i<argc; i++) {
        printf("%s ", argv[i]);
        total += atoi(argv[i]);
    }
    printf("\nTotal = %d", total);
    return 0;
}
