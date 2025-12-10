#include <stdio.h>
#include <stdbool.h> // For true/false
#include <ctype.h>   // For tolower()
#include <string.h>  // For strlen()

bool isVowel(char c) {
    char lower_c = tolower(c); 
    
    return (lower_c == 'a' || 
            lower_c == 'e' || 
            lower_c == 'i' || 
            lower_c == 'o' || 
            lower_c == 'u');
}


char* reverseVowels(char* s) {
    
    int len = strlen(s);
    int left = 0;
    int right = len - 1;

    while (left < right) {
        
        while (left < right && !isVowel(s[left])) {
            left++;
        }
        while (left < right && !isVowel(s[right])) {
            right--;
        }

        if (left < right) {
            char temp = s[left];
            s[left] = s[right];
            s[right] = temp;

            left++;
            right--;
        }
        
    }

    return s;
}


int main() {

    char str1[] = "Hassan";
    printf("Original: %s\n", str1);
    printf("Reversed Vowels: %s\n", reverseVowels(str1)); 

    
    return 0;
}
