#include <stdio.h>
#include <stdbool.h>


int stringLength(const char string[]);
void concat(char result[], const char str1[], const char str2[]);
bool equalStrings(const char s1[], const char s2[]);

int main(void) {
    const char word1[] = "Hello, ";
    const char word2[] = "world!";
    const char word3[] = "Hello, ";
    char result[50];


    printf("Length of \"%s\": %d\n", word1, stringLength(word1));
    printf("Length of \"%s\": %d\n\n", word2, stringLength(word2));


    concat(result, word1, word2);
    printf("Concatenated string: %s\n\n", result);


    printf("Are \"%s\" and \"%s\" equal? %s\n", word1, word3, equalStrings(word1, word3) ? "true" : "false");
    printf("Are \"%s\" and \"%s\" equal? %s\n", word1, word2, equalStrings(word1, word2) ? "true" : "false");
    printf("Are \"cat\" and \"caterpillar\" equal? %s\n", equalStrings("cat", "caterpillar") ? "true" : "false");

    return 0;
}

// Counts the number of characters in a string
int stringLength(const char string[]) {
    int count = 0;

    while (string[count] != '\0') {
        count++;
    }

    return count;
}

// Concatenates str1 and str2 into result
void concat(char result[], const char str1[], const char str2[]) {
    int i, j;

    // Copy str1 into result
    for (i = 0; str1[i] != '\0'; i++) {
        result[i] = str1[i];
    }

    // Append str2 starting where str1 left off
    for (j = 0; str2[j] != '\0'; j++) {
        result[i + j] = str2[j];
    }

    // Add the null terminator at the end of the combined string
    result[i + j] = '\0';
}

// Determines if two strings are identical
bool equalStrings(const char s1[], const char s2[]) {
    int i = 0;

    while (s1[i] == s2[i] && s1[i] != '\0' && s2[i] != '\0') {
        i++;
    }

    if (s1[i] == '\0' && s2[i] == '\0') {
        return true;
    }

    return false;
}
