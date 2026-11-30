//Q115: Write a program to take two strings s and t as inputs (assume all characters are lowercase). The task is to determine if s and t are valid anagrams, meaning they contain the same characters with the same frequencies. Print "Anagram" if they are, otherwise "Not Anagram".

/*
Sample Test Cases:
Input 1:
s = "anagram", t = "nagaram"
Output 1:
Anagram

Input 2:
s = "rat", t = "car"
Output 2:
Not Anagram

*/
#include <stdio.h>
#include <string.h>

int isAnagram(const char *s, const char *t) {
    // If lengths differ, they cannot be anagrams
    if (strlen(s) != strlen(t)) {
        return 0;
    }

    int freq[26] = {0};

    // Increment count for s and decrement for t in a single pass
    for (int i = 0; s[i] != '\0'; i++) {
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }

    // Verify all character counts balance out to zero
    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            return 0;
        }
    }

    return 1;
}

int main() {
    char s[1000], t[1000];

    // Input first string
    printf("Enter first string s: ");
    scanf("%999s", s);

    // Input second string
    printf("Enter second string t: ");
    scanf("%999s", t);

    if (isAnagram(s, t)) {
        printf("Anagram\n");
    } else {
        printf("Not Anagram\n");
    }

    return 0;
}
