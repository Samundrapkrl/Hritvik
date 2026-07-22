#include <stdio.h>
#include <ctype.h>

int main() {
    char filename[61]; // max filename length 60 + 1 for null terminator
    int counts[10] = {0}; // counts for digits 0-9
    FILE *file;
    char ch;

    // Input the filename
    printf("Enter the name of Eeyore's map file: ");
    scanf("%60s", filename);

    // Open the file
    file = fopen(filename, "r");
    if (file == NULL) {
        printf("Error: Could not open file %s\n", filename);
        return 1;
    }

    // Read the file character by character
    while ((ch = fgetc(file)) != EOF) {
        if (isdigit(ch)) {
            counts[ch - '0']++; // increment count for the digit
        }
    }

    fclose(file);

    // Print the header
    printf("\n--Count of Thistles in-- \n--The Hundred Acre Wood--\n\n");
    printf("\n%-6s %-6s\n", "Type", "Count"); // Left-aligned columns with spaces
    printf("----------------\n");

    // Print the counts with spaces
    for (int i = 0; i < 10; i++) {
        printf("%-6d %-6d\n", i, counts[i]);
    }

    return 0;
}