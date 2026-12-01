/*Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.
Sample Test Cases:
Input 1:
ADD 10 20
Output 1:
30
*/
#include <stdio.h>
enum Operation
{
    ADD,
    SUBTRACT,
    MULTIPLY
};

int main()
{
    enum Operation op;
    int a, b;
    printf("Enter operation (0-ADD, 1-SUBTRACT, 2-MULTIPLY) and two numbers: ");
    scanf("%d %d %d", &op, &a, &b);
    switch (op)
    {
    case ADD:
        printf("%d\n", a + b);
        break;
    case SUBTRACT:
        printf("%d\n", a - b);
        break;
    case MULTIPLY:
        printf("%d\n", a * b);
        break;
    default:
        printf("Invalid operation\n");
    }
    return 0;
}
