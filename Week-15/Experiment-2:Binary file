#include <stdio.h>
struct Student { int roll; float marks; };

int main() {
    FILE *fp;
    struct Student s1 = {1, 85.5}, s2;

    fp = fopen("data.dat", "wb");
    fwrite(&s1, sizeof(s1), 1, fp);
    fclose(fp);

    fp = fopen("data.dat", "rb");
    fread(&s2, sizeof(s2), 1, fp);
    printf("Roll: %d Marks: %f", s2.roll, s2.marks);
    fclose(fp);
    return 0;
}
