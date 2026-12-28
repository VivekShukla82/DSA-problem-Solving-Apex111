/*Write a program to print all numbers from N down to 1 using a while loop. 
Input: N = 5  Output: 5 4 3 2 1 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Give the number : ");
    if (scanf("%d", &n) != 1) {
        return 1;
    }

    int i = n;
    while (i >= 1) {
        printf("%d \n", i);
        i--;
    }
    printf("\n");
    return 0;
}