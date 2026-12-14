#include <stdio.h>

void total(int numbers[], int n) {
    long long even = 0, odd = 0;
    for (int i = 0; i < n; i++) {
        if (numbers[i] % 2 != 0)
            odd += numbers[i];
        else
            even += numbers[i];
    }
    printf("Even sum = %lld\n", even);
    printf("Odd sum = %lld\n", odd);
}

int main(void) {
    int n, numbers[100];
    printf("How many numbers (1-100)? ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
        return 1;
    printf("Enter the numbers: ");
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &numbers[i]) != 1)
            return 1;
    }
    total(numbers, n);
    return 0;
}
