#include <stdio.h>
#include <stdlib.h>
int main() {
    int max_limit = 500;
    int side1, side2, hypotenuse;
    int count = 0;
    printf("Finding side1, side2, and hypotenuse that do not exceed %d \n", max_limit);
    printf("Qualification: (side1 * side1) + (side2 * side2) = (hypotenuse * hypotenuse)\n\n");

    for (side1 = 1; side1 <= max_limit; side1++) {
        for (side2 = side1; side2 <= max_limit; side2++) {
            for (hypotenuse = side2 + 1; hypotenuse <= max_limit; hypotenuse++) {
                if ((side1 * side1) + (side2 * side2) == (hypotenuse * hypotenuse)) {
                    printf("(%d, %d, %d)\n", side1, side2, hypotenuse);
                    count++;
                }
            }
        }
    }
    printf("\nCount: %d \n", count);
    return 0;
}

