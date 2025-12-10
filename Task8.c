#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool isPalindrome(const char s[]) {
    int len = strlen(s);
    
    int left = 0;
    int right = len - 1;

    while (left < right) {
        if (s[left] != s[right]) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}

char* Palindrome(char** words, int wordsSize) {
    
    for (int i = 0; i < wordsSize; i++) {
       if (isPalindrome(words[i])) {
            return words[i];
        }
    }

    return "";
}

int main() {
    char* words1[] = {"abc", "car", "ada", "racecar", "cool"};
    int size1 = 5; 
    
    printf("First palindrome Word is: \"%s\"\n", Palindrome(words1, size1));

    return 0;
}