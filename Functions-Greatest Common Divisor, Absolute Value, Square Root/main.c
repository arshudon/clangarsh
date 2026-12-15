#include <stdio.h>

int gcd(int u, int v);
float absoluteValue(float x);
float squareRoot(float x);

int main(void) {
    int result = 0;

    float f1 = -15.5, f2 = 20.0, f3 = -5.0;
    int i1 = -716;
    float absoluteValueResult = 0.0;


    result = gcd(150, 35);
    printf("The gcd of 150 and 35 is %d\n", result);

    result = gcd(1026, 405);
    printf("The gcd of 1026 and 405 is %d\n", result);

    printf("The gcd of 83 and 240 is %d\n\n", gcd(83, 240));


    absoluteValueResult = absoluteValue(f1);
    printf("result = %.2f\n", absoluteValueResult);
    printf("f1 = %.2f\n", f1);

    absoluteValueResult = absoluteValue(f2) + absoluteValue(f3);
    printf("result = %.2f\n", absoluteValueResult);

    absoluteValueResult = absoluteValue((float)i1);
    printf("result = %.2f\n", absoluteValueResult);

    // Implicit conversion from int to float
    absoluteValueResult = absoluteValue(i1);
    printf("result = %.2f\n", absoluteValueResult);

    printf("%.2f\n\n", absoluteValue(-6.0) / 4);


    printf("squareRoot(-3.0) = %.2f\n", squareRoot(-3.0));
    printf("squareRoot(16.0) = %.2f\n", squareRoot(16.0));
    printf("squareRoot(25.0) = %.2f\n", squareRoot(25.0));
    printf("squareRoot(9.0) = %.2f\n", squareRoot(9.0));
    printf("squareRoot(225.0) = %.2f\n", squareRoot(225.0));

    return 0;
}

// Finds the greatest common divisor of two non-negative integers
int gcd(int u, int v) {
    int temp;

    while (v != 0) {
        temp = u % v;
        u = v;
        v = temp;
    }

    return u;
}

// Calculates the absolute value of a floating-point number
float absoluteValue(float x) {
    if (x < 0) {
        x = -x;
    }

    return x;
}

// Computes the square root of a number using the Newton-Raphson method
float squareRoot(float x) {
    const float epsilon = 0.00001;
    float guess = 1.0;

    if (x < 0) {
        printf("Negative argument to squareRoot.\n");
        return -1.0;
    }

    if (x == 0) {
        return 0.0;
    }

    while (absoluteValue(guess * guess - x) >= epsilon) {
        guess = (x / guess + guess) / 2.0;
    }

    return guess;
}
