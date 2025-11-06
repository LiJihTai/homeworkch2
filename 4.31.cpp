#include <stdio.h>
#include <stdlib.h>
int main() {
    int total_rows = 9, 
    mid_row = (total_rows / 2) + 1,
    i, j, num_spaces, num_stars;
    for (i = 1; i <= mid_row; i++) {
        num_spaces = mid_row - i;
        num_stars = (2 * i) - 1;
        for (j = 1; j <= num_spaces; j++) {
            printf(" ");
        }
        for (j = 1; j <= num_stars; j++) {
            printf("*");
        }
        printf("\n");
    }
    for (i = (mid_row - 1); i >= 1; i--) {
        num_spaces = mid_row - i;
        num_stars = (2 * i) - 1;
        for (j = 1; j <= num_spaces; j++) {
            printf(" ");
        }
        for (j = 1; j <= num_stars; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

