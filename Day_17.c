/*Write a program to print the first N terms of the Fibonacci series using a loop (no recursion). 
Input: N = 7  Output: 0 1 1 2 3 5 8 */
#include <stdio.h>
void printFibonacci(int n) {
    if (n <= 0) {
        printf("Please enter a positive integer.\n");
        return;
    }
   unsigned long long first = 0, second = 1;
   for (int i = 0; i < n; i++) {
        if (i == 0) {
            printf("%llu", first);
        } else if (i == 1) {
            printf(" %llu", second);
        } else {
            unsigned long long next = first + second;
            printf(" %llu", next);
            first = second;
            second = next;
        }
    }
    printf("\n");
}
int main(void) {
    int n;
    printf("Enter N: ");
    if (scanf("%d", &n) != 1) {
        printf(stderr, "Invalid input.\n");
        return 1;
    }
   printFibonacci(n);
    return 0;
}
