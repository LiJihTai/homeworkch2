#include <stdio.h>
#include <stdlib.h>
int main() {
    float salesInDallars, salary;
	      
    printf("Enter sales in dallars (-1 to end): ");
    scanf("%f", &salesInDallars);
	
    while (salesInDallars != -1) {
    	salary = salesInDallars*0.09+200;
        printf("salary: %.2f\n", salary);
        printf("\nEnter sales in dallars (-1 to end): ");
        scanf("%f", &salesInDallars);
    }
    return 0;
}

