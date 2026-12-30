#include <stdio.h>
#include <stdlib.h>
struct Student { char name[20]; int marks; };
int main() {
    int n, i;
    struct Student *s;
    printf("Enter n: ");
    scanf("%d", &n);
    s = (struct Student*)calloc(n, sizeof(struct Student));
    for(i=0; i<n; i++) {
        printf("Enter name marks %d: ", i+1);
        scanf("%s %d", s[i].name, &s[i].marks);
    }
    printf("Failed Students:\n");
    for(i=0; i<n; i++)
        if(s[i].marks < 40)
            printf("%s %d\n", s[i].name, s[i].marks);
    free(s);
    return 0;
}
