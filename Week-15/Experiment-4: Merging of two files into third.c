#include <stdio.h>
int main(int argc, char *argv[]) {
    FILE *fp1, *fp2, *fp3;
    char ch;
    // Run like: ./a.out file1.txt file2.txt file3.txt
    if(argc != 4) {
        printf("Usage: ./a.out f1 f2 f3");
        return 1;
    }
    fp1 = fopen(argv[1], "r");
    fp2 = fopen(argv[2], "r");
    fp3 = fopen(argv[3], "w");

    while((ch = fgetc(fp1)) != EOF)
        fputc(ch, fp3);
    while((ch = fgetc(fp2)) != EOF)
        fputc(ch, fp3);

    printf("Merged Successfully");
    fclose(fp1); fclose(fp2); fclose(fp3);
    return 0;
}
