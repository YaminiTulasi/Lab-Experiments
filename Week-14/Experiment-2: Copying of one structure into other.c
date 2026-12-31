#include <stdio.h>
struct Student { char name[20]; int roll; int marks; };
int main() {
    struct Student s1 = {"Ravi", 101, 85};
    struct Student s2;
    s2 = s1; // Copy
    printf("Copied: %s %d %d", s2.name, s2.roll, s2.marks);
    return 0;
}
