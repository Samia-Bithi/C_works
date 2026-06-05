#include <stdio.h>
#include <stdlib.h>

// Function to write a line to a file
void writeLine(const char *line) {
    FILE *file = fopen("output.txt", "a"); // Open the file in append mode
    if (file == NULL) {
        printf("Error opening the file!\n");
        exit(1);
    }

    // Write the line to the file
    fprintf(file, "%s\n", line);
    fclose(file); // Close the file after writing
}

// Function to clear the file before writing new content
void clearFile() {
    FILE *file = fopen("output.txt", "w"); // Open the file in write mode to clear its contents
    if (file == NULL) {
        printf("Error opening the file!\n");
        exit(1);
    }
    fclose(file); // Close the file after clearing
}

// Function to read and print all lines from the file
void readLines() {
    FILE *file = fopen("output.txt", "r"); // Open the file in read mode
    if (file == NULL) {
        printf("Error opening the file!\n");
        exit(1);
    }

    // Read and print all lines from the file
    char buffer[100];
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("Line read from file: %s", buffer);
    }

    fclose(file); // Close the file after reading
}

int main() {
    clearFile(); // Clear the file before writing new lines

    // Write the lines
    writeLine("CSE");
    writeLine("KUET");

    // Read and print the lines
    readLines();

    return 0;
}
