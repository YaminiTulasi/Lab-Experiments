#include <stdio.h>
int main() {
    FILE *fp1, *fp2;
    char ch;
    fp1 = fopen("source.txt", "r");
    fp2 = fopen("dest.txt", "w");

    if(fp1 == NULL) {
        printf("Source file not found");
        return 1;
    }
    while((ch = fgetc(fp1)) != EOF) {
        fputc(ch, fp2);
    }
    printf("Copied Successfully");
    fclose(fp1);
    fclose(fp2);
    return 0;
}
