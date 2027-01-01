/* Write a program to check whether a given number is prime using a loop. 
Input: 29  Output: Prime */
#include <stdio.h>

int main() {
    int n, i, count = 0;
    scanf("%d", &n);

    if (n >= 2) {
        for (i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                count++;
                break;
            }
        }
    }

    if (n >= 2 && count == 0) {
        printf("Prime\n");
    } else {
        printf("Not Prime\n");
    }

    return 0;
}