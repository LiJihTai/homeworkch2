#include <stdio.h>
#include <stdlib.h>
int main() {
    int paycode, item_count;
    double weekly_pay, salary, 
	hourly_wage, hours_worked,
	overtime_pay, gross_sales,item_pay;
    while (1) {
        printf(" Worker Paycode:\n\n");
        printf(" 1 - Manager\n");
        printf(" 2 - Hourly Worker\n");
        printf(" 3 - Commission Worker\n");
        printf(" 4 - Pieceworker\n");
        printf("-1 - Quit\n\n");
        printf("Enter code: ");
        scanf("%d", &paycode);
        
        if (paycode == -1) {
            break;
        }
        switch (paycode) {
            case 1:
                printf("\n[Manager] Routinely weekly salary: $");
                scanf("%lf", &salary); 
                weekly_pay = salary;
                break;
            case 2:
                printf("\n[Hourly Worker] Hourly wage: $");
                scanf("%lf", &hourly_wage);
                printf("[Hourly Worker] Working hours this week: ");
                scanf("%lf", &hours_worked);
                if (hours_worked <= 40) {
                    weekly_pay = hourly_wage * hours_worked;
                } else {
                    overtime_pay = (hours_worked - 40) * (hourly_wage * 1.5);
                    weekly_pay = (hourly_wage * 40) + overtime_pay;
                }
                break;
            case 3:
                printf("\n[Commission Worker] Gross Sales: $");
                scanf("%lf", &gross_sales);
                weekly_pay = 250.0 + (gross_sales * 0.057);
                break;
            case 4:
                printf("\n[Pieceworker] Salary per product: $");
                scanf("%lf", &item_pay);
                printf("[Pieceworker] Number of pieces produced this week: ");
                scanf("%d", &item_count);
                weekly_pay = item_pay * item_count;
                break;
            default:
                printf("\n ERROR: (%d). Please try again.\n", paycode);
                continue; 
        }
        printf("\n[The worker's salary this week: $%.2f]\n\n", weekly_pay);
    }
    printf("\nThanks for using. \n");
    return 0;
}

