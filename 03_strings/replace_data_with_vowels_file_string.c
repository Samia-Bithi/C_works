#include <stdio.h>
#include <ctype.h>

int isVowel(char ch) {
    ch = tolower(ch);
    return (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u');
}

int main() {
    FILE *input, *output;
    char ch;

    input = fopen("input.txt", "r");
    if (input == NULL) {
        printf("Error opening input file!\n");
        return 1;
    }

    output = fopen("output.txt", "w");
    if (output == NULL) {
        printf("Error opening output file!\n");
        fclose(input);
        return 1;
    }

    while ((ch = fgetc(input)) != EOF) {
        if (isVowel(ch)) {
            fputc(ch, output);   // keep vowels as they are
        } else if (isalpha(ch)) {
            fputc('a', output);  // replace consonants with 'a'
        } else {
            fputc(ch, output);   // keep spaces, punctuation, etc.
        }
    }

    fclose(input);
    fclose(output);

    printf("Data replaced successfully! Check output.txt\n");
    return 0;
}
