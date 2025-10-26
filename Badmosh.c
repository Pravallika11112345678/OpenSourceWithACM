#include <stdio.h>

// Fixed factorial function
int factorial(int num) {
    if (num < 0) return -1; // Factorial not defined for negative numbers
    if (num == 0) return 1; // 0! is 1

    int result = 1;
    for (int i = 1; i <= num; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int number = 0;
    int fact_result = factorial(number);

    if (fact_result == -1) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        printf("The factorial of %d is %d.\n", number, fact_result);
    }
    return 0;
}
