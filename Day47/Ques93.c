//Q93: Check if two strings are anagrams of each other.

/*
Sample Test Cases:
Input 1:
listen
silent
Output 1:
Anagrams

Input 2:
hello
world
Output 2:
Not anagrams

*/
#include <stdio.h>
#include <stdbool.h>

// Helper function to strip trailing newline/carriage return and return length
int clean_and_len(char str[]) {
    int len = 0;
    while (str[len] != '\0' && str[len] != '\n' && str[len] != '\r') {
        len++;
    }
    str[len] = '\0';
    return len;
}

int main() {
    char str1[1000], str2[1000];

    // Read both strings
    if (fgets(str1, sizeof(str1), stdin) == NULL ||
        fgets(str2, sizeof(str2), stdin) == NULL) {
        return 1;
    }

    int len1 = clean_and_len(str1);
    int len2 = clean_and_len(str2);

    // Anagrams must have the exact same length
    if (len1 != len2) {
        printf("Not anagrams\n");
        return 0;
    }

    // Frequency table for all ASCII characters
    int freq[256] = {0};

    for (int i = 0; i < len1; i++) {
        freq[(unsigned char)str1[i]]++;
        freq[(unsigned char)str2[i]]--;
    }

    // Check if all character counts balanced out to zero
    bool is_anagram = true;
    for (int i = 0; i < 256; i++) {
        if (freq[i] != 0) {
            is_anagram = false;
            break;
        }
    }

    if (is_anagram) {
        printf("Anagrams\n");
    } else {
        printf("Not anagrams\n");
    }

    return 0;
}
