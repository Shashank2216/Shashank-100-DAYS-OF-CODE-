/*Q125: Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content.
Sample Test Cases:
Input 1:
Existing File: data.txt (Content before execution: Hello world)
User Input: This is appended text.
Output 1:
File updated successfully with appended text.
*/
#include <stdio.h>
#include <string.h>

int main() {
    FILE *file;
    char newText[100];

    // Open the file in append mode
    file = fopen("data.txt", "a");
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Get new line of text from the user
    printf("Enter the text to append: ");
    fgets(newText, sizeof(newText), stdin);

    // Append the text to the file
    fputs(newText, file);

    // Close the file
    fclose(file);

    // Display confirmation message
    printf("File updated successfully with appended text.\n");

    return 0;
}