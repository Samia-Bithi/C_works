#include <stdio.h>

#define PRINT_STRING_10(str) printf("%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n", str, str, str, str, str, str, str, str, str, str)
#define PRINT_STRING_100(str) PRINT_STRING_10(str); PRINT_STRING_10(str); PRINT_STRING_10(str); PRINT_STRING_10(str); PRINT_STRING_10(str); \
                             PRINT_STRING_10(str); PRINT_STRING_10(str); PRINT_STRING_10(str); PRINT_STRING_10(str); PRINT_STRING_10(str)
#define PRINT_STRING_200(str) PRINT_STRING_100(str); PRINT_STRING_100(str)

int main() {
    char input[100];  // Buffer to hold user input

    printf("Enter the string you want to print 200 times: ");
    scanf("%99s", input);  // Take user input, limit to 99 characters to avoid buffer overflow

    PRINT_STRING_200(input);  // Print the user input 200 times

    return 0;
}

