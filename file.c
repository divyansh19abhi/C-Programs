#include <stdio.h>

int main() {
    FILE *fp;
    char ch;
    int lines = 0, words = 0, chars = 0;
    int inWord = 0, last = '\n';

    fp = fopen("data.txt", "w");

    if (fp == NULL) {
        printf("File creation failed");
        return 1;
    }

    fprintf(fp, "Hello C Programming\n");
    fprintf(fp, "File handling is easy\n");
    fprintf(fp, "We are learning C");

    fclose(fp);

    fp = fopen("data.txt", "r");

    if (fp == NULL) {
        printf("File not found");
        return 1;
    }

    printf("File content:\n");

    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);

        chars++;

        if (ch == '\n')
            lines++;

        if (ch == ' ' || ch == '\n' || ch == '\t') {
            inWord = 0;
        }
        else if (!inWord) {
            words++;
            inWord = 1;
        }

        last = ch;
    }

    if (chars > 0 && last != '\n')
        lines++;

    printf("\nLines: %d", lines);
    printf("\nWords: %d", words);
    printf("\nCharacters: %d", chars);

    fclose(fp);

    return 0;
}