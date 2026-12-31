#include <stdio.h>
int main() {
    FILE *fp;
    char ch;
    int lines=0, words=0, chars=0, inWord=0;
    fp = fopen("test.txt", "r");

    while((ch = fgetc(fp)) != EOF) {
        chars++;
        if(ch == '\n') lines++;
        if(ch==' ' || ch=='\n' || ch=='\t') {
            if(inWord) { words++; inWord=0; }
        } else inWord=1;
    }
    if(inWord) words++;
    printf("Lines: %d\nWords: %d\nChars: %d", lines+1, words, chars);
    fclose(fp);
    return 0;
}
