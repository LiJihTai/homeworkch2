#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main() {
    int years = 15;
    double rate, principal = 5000;

    for (rate = 10.0; rate <= 12.0; rate += 0.5) {
        printf("\interest rate %.1f%%:\n", rate);
        for (int year = 1; year <= years; year++) {
            double amount = principal * pow(1 + rate / 100, year);
            printf("%2d year(s) -> %.2f\n", year, amount);
        }
    }
    return 0;
}

