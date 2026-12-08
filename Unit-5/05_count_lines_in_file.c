#include <stdio.h>

int main() {
    FILE *fp;
    char filename[100];
    int ch, lines = 0, last = '\n';

    printf("Enter file name: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: could not open %s\n", filename);
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        if (ch == '\n')
            lines++;
        last = ch;
    }

    // If the last line has no trailing newline, it still counts as a line
    if (last != '\n')
        lines++;

    fclose(fp);
    printf("Number of lines in %s = %d\n", filename, lines);

    return 0;
}
