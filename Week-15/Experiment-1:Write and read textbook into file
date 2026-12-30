#include <stdio.h>
int main() {
    FILE *fp;
    char str[100];
    fp = fopen("test.txt", "w");
    fprintf(fp, "Hello C Language");
    fclose(fp);
    fp = fopen("test.txt", "r");
    fscanf(fp, "%[^\n]", str);
    printf("File Content: %s", str);
    fclose(fp);
}
