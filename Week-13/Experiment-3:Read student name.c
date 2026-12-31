#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct student {
    char name[20];
    int m1, m2, m3;
    int total;
};

int main(int argc, char *argv[]) {
    struct student s;

    if (argc >= 5) {
        strcpy(s.name, argv[1]);
        s.m1 = atoi(argv[2]);
        s.m2 = atoi(argv[3]);
        s.m3 = atoi(argv[4]);
    } else {
        printf("Enter student name and 3 marks: ");
        scanf("%s %d %d %d", s.name, &s.m1, &s.m2, &s.m3);
    }

    s.total = s.m1 + s.m2 + s.m3;

    printf("\nStudent Name: %s\n", s.name);
    printf("Marks: %d %d %d\n", s.m1, s.m2, s.m3);
    printf("Total Marks: %d\n", s.total);

    return 0;
}
