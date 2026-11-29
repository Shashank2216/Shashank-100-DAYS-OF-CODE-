/*Q120: Write a program to take a string input. Change it to sentence case.
Sample Test Cases:
Input 1:
str = I am trying to build logic.
Output 1:
I Am Trying To Build Logic
Input 2:
str = The classes are supposed to start early.
Output 2:
The Classes Are Supposed To Start Early.
Input 3:
str = We are going to look at 26 different test cases.
Output 3:
We Are Going To Look At 26 Different Test Cases.
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[] = "I am trying to build logic.";
    int len = strlen(str);

    // Convert the first character to uppercase
    str[0] = toupper(str[0]);

    // Convert subsequent characters to lowercase
    for (int i = 1; i < len; i++) {
        str[i] = tolower(str[i]);
    }

    printf("%s\n", str);
    return 0;
}