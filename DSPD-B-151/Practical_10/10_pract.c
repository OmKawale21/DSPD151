#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *src, *dest;
    char inputFile[100], outputFile[100], ch;

    printf("Enter source file name: ");
    scanf("%s", inputFile);

    printf("Enter destination file name: ");
    scanf("%s", outputFile);

    src = fopen(inputFile, "r");
    if (src == NULL) {
        printf("Cannot open source file.\n");
        exit(1);
    }

    dest = fopen(outputFile, "w");
    if (dest == NULL) {
        printf("Cannot create destination file.\n");
        fclose(src);
        exit(1);
    }

    while ((ch = fgetc(src)) != EOF)
        fputc(ch, dest);

    printf("File copied successfully.\n");

    fclose(src);
    fclose(dest);
    return 0;
}
