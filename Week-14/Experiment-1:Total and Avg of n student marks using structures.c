#include <stdio.h>
struct Student {
    char name[20];
    int m[5];
    int total;
    float avg;
};
int main() {
    int n, i, j;
    printf("Enter n: ");
    scanf("%d", &n);
    struct Student s[n];
    for(i=0; i<n; i++) {
        printf("Enter name: ");
        scanf("%s", s[i].name);
        s[i].total = 0;
        printf("Enter 5 marks: ");
        for(j=0; j<5; j++) {
            scanf("%d", &s[i].m[j]);
            s[i].total += s[i].m[j];
        }
        s[i].avg = s[i].total / 5.0;
        printf("%s Total=%d Avg=%.2f\n", s[i].name, s[i].total, s[i].avg);
    }
    return 0;
}
