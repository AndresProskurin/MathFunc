#include "math_func.h"

int sum (int a, int b) {
    return a + b;
}

int subtract (int a, int b) {
    return a - b;
}

int multiply (int a, int b) {
    return a * b;
}

double divide (int a, int b) {
    return a / b;
}

int power (int base, int exponent) {
    int result = 1;
    for (int i = 0; i < exponent; ++i) {
        result *= base;
    }
    return result;
}