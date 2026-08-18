#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX_NUMBERS 100

int main() {
    FILE* file = fopen("input.txt", "r");
    if (!file) {
        perror("Failed to open file");
        return 1;
    }

    int numbers[MAX_NUMBERS];
    int number_count = 0;

    char ch;
    while ((ch = fgetc(file)) != EOF) {
        if (isdigit(ch)) {
            // Read the entire number
            int number = 0;
            while (isdigit(ch)) {
                number = number * 10 + (ch - '0');
                ch = fgetc(file);
            }
            numbers[number_count++] = number;
        }
    }

    fclose(file);

    printf("Extracted numbers: ");
    for (int i = 0; i < number_count; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    return 0;
}