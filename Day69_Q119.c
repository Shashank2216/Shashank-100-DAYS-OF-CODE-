/*Q119: Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.
Sample Test Cases:
Input 1:
nums1 = [1,3,3,4]
Output 1:
3
Input 2:
nums1 = [1,2,2]
Output 2:
2
Input 3:
nums1 = [0,4,1,1,5]
Output 3:
1
*/
#include <stdio.h>

int main() {
    int nums1[] = {1, 3, 3, 4};
    int size = sizeof(nums1) / sizeof(nums1[0]);
    int repeated = 0;

    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (nums1[i] == nums1[j]) {
                repeated = nums1[i];
                break;
            }
        }
        if (repeated != 0) {
            break;
        }
    }

    printf("%d\n", repeated);
    return 0;
}