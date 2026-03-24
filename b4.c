#include <stdio.h>

int main() {
    int p[50];
    int n, i;
    int c = 0, s = 0;

    printf("Enter length of the array: ");
    scanf("%d", &n);

   
 

    printf("Enter %d numbers in the array:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &p[i]);
    }

   
    for (i = 0; i < n; i++) {
        int num = p[i];
        int isPrime = 1; 

        if (num <= 1) {
            isPrime = 0; 
        } else {
            int j;
            for (j = 2; j * j <= num; j++) {
                if (num % j == 0) {
                    isPrime = 0; 
                    break;
                }
            }
        }

        if (isPrime) {
            s += p[i];
        }
    }

    printf("Sum of prime numbers in the array: %d\n", s);
    return 0;
}