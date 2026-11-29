/*Q114: Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.
Sample Test Cases:
Input 1:
s = "abcabcbb"
Output 1:
3
Input 2:
s = "bbbbb"
Output 2:
1
Input 3:
s = "pwwkew"
Output 3:
3
*/
#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    printf("Enter a string: ");
    scanf("%s", s);

    int n = strlen(s);
    int maxLength = 0;
    int start = 0;
    int charIndex[256]; // Assuming ASCII characters

    // Initialize the charIndex array
    for (int i = 0; i < 256; i++) {
        charIndex[i] = -1;
    }

    for (int end = 0; end < n; end++) {
        if (charIndex[s[end]] >= start) {
            start = charIndex[s[end]] + 1;
        }
        charIndex[s[end]] = end;
        if (end - start + 1 > maxLength) {
            maxLength = end - start + 1;
        }
    }

    printf("Length of the longest substring without repeating characters: %d\n", maxLength);

    return 0;
}