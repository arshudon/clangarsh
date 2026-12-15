#include <stdio.h>
#include <string.h>

void reverseString(void);
void sortStrings(void);

int main(void) {

    reverseString();

    printf("\n----------------------------------------\n\n");


    sortStrings();

    return 0;
}

// Reads a string from the keyboard and prints it in reverse using strlen()
void reverseString(void) {
    char str[100];
    int length, i;

    printf("Enter a string to reverse: ");
    fgets(str, sizeof(str), stdin);

    length = strlen(str);


    if (length > 0 && str[length - 1] == '\n') {
        str[length - 1] = '\0';
        length--;
    }

    printf("Reversed string: ");
    for (i = length - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");
}

// Reads multiple strings and sorts them alphabetically using strcmp() and strcpy()
void sortStrings(void) {
    char str[25][50], temp[50];
    int n, i, j;

    printf("Input number of strings :");
    scanf("%d", &n);

    if (n < 1 || n > 25) {
        printf("Please enter a number between 1 and 25.\n");
        return;
    }

    printf("Input string %d :\n", n);
    for (i = 0; i < n; i++) {
        scanf("%49s", str[i]);
    }

    // Bubble sort strings in alphabetical order
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (strcmp(str[j], str[j + 1]) > 0) {
                strcpy(temp, str[j]);
                strcpy(str[j], str[j + 1]);
                strcpy(str[j + 1], temp);
            }
        }
    }

    printf("\nThe strings appears after sorting :\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", str[i]);
    }
}
