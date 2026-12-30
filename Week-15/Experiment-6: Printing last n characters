#include <stdio.h>
int main() {
    FILE *fp;
    int n, count=0;
    char ch;
    fp = fopen("test.txt", "r");
    printf("Enter n: ");
    scanf("%d", &n);

    fseek(fp, -n, SEEK_END); // Last n ki jump

    while((ch = fgetc(fp)) != EOF) {
        printf("%c", ch);
    }
    fclose(fp);
    return 0;
}
