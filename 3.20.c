#include <stdio.h>
#include <stdlib.h>
int main() {
    int hoursWorked;
    float hourlyRate, grossPay;
    printf("Enter # of hours worked (-1 to end): ");
    scanf("%d", &hoursWorked);
    
    while (hoursWorked != -1) {
        printf("Enter hourly rate of the worker ($00.00): ");
        scanf("%f", &hourlyRate);
        
        if (hoursWorked <= 40) {
            grossPay = hoursWorked * hourlyRate;
        } else {
            grossPay = (40 * hourlyRate) + ((hoursWorked - 40) * hourlyRate * 1.5);
        }
        printf("Salary is %.2f\n", grossPay);
        printf("Enter # of hours worked (-1 to end): ");
        scanf("%d", &hoursWorked);
    }
    return 0;
}

