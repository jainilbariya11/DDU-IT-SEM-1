/*Write a C program which stores string inside the file abc.txt.
String contains lowercase alphabets, upper case alphabets, digits, special characters and white spaces.
Create following four files,
Upper.txt contains all upper-case characters from abc.txt
Lower.txt contains all lower-case characters from abc.txt
Special.txt contains all special characters fromn abc.txt
Digit.txt contains all digits from abc.txt
Finally display the content of all 5 files with the total number of characters
inside the individual file.*/

#include <stdio.h>
#include <ctype.h>

// Helper function to display file content and count total characters
void displayFile(const char *filename) {
    FILE *fp = fopen(filename, "r");
    char ch;
    int count = 0;

    if (fp == NULL) {
        printf("Error opening %s\n", filename);
        return;
    }

    printf("\n--- File: %s ---\n", filename);
    printf("Content: ");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
        count++;
    }
    printf("\nTotal characters: %d\n", count);

    fclose(fp);
}

int main() {
    FILE *f_abc, *f_upper, *f_lower, *f_special, *f_digit;
    char str[500];
    char ch;

    // 1. Read string from user and store it inside abc.txt
    printf("Enter a string (with uppercase, lowercase, digits, special chars & spaces):\n");
    fgets(str, sizeof(str), stdin);

    f_abc = fopen("abc.txt", "w");
    if (f_abc == NULL) {
        printf("Unable to create abc.txt\n");
        return 1;
    }
    fputs(str, f_abc);
    fclose(f_abc);

    // 2. Open abc.txt for reading and the 4 target files for writing
    f_abc = fopen("abc.txt", "r");
    f_upper = fopen("Upper.txt", "w");
    f_lower = fopen("Lower.txt", "w");
    f_special = fopen("Special.txt", "w");
    f_digit = fopen("Digit.txt", "w");

    if (!f_abc || !f_upper || !f_lower || !f_special || !f_digit) {
        printf("Error opening files!\n");
        return 1;
    }

    // 3. Classify characters from abc.txt into respective files
    while ((ch = fgetc(f_abc)) != EOF) {
        if (isupper(ch)) {
            fputc(ch, f_upper);
        } else if (islower(ch)) {
            fputc(ch, f_lower);
        } else if (isdigit(ch)) {
            fputc(ch, f_digit);
        } else if (!isspace(ch)) { 
            // Excludes spaces, tabs, and '\n' so only special symbols go to Special.txt
            fputc(ch, f_special);
        }
    }

    // Close all files after writing
    fclose(f_abc);
    fclose(f_upper);
    fclose(f_lower);
    fclose(f_special);
    fclose(f_digit);

    // 4. Display content and total character count for all 5 files
    displayFile("abc.txt");
    displayFile("Upper.txt");
    displayFile("Lower.txt");
    displayFile("Special.txt");
    displayFile("Digit.txt");

    return 0;
}
