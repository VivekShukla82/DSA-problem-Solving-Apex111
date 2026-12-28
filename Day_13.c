/*Write a program to print all numbers from 1 to N using a for loop.
 Input: N = 5  Output: 1 2 3 4 5 */

#include <stdio.h>
int main(void) {

    int n;
    printf("Give the number : ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        printf("%d \n ", i);
    }
    printf("\n");
    return 0;
}