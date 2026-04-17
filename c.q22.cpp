#include <stdio.h>

int main() {
    float base_salary, hra_per, da_per, ta_per;
    float hra_amt, da_amt, ta_amt, gross_salary;

    printf("--- Gross Salary Calculator ---\n\n");

        printf("Enter Base Salary: ");
    if (scanf("%f", &base_salary) != 1) {
        printf("Invalid input.\n");
            }

    printf("Enter HRA percentage (e.g., 20): ");
    scanf("%f", &hra_per);
    
    printf("Enter DA percentage (e.g., 10): ");
    scanf("%f", &da_per);
    
    printf("Enter TA percentage (e.g., 5): ");
    scanf("%f", &ta_per);
    
    hra_amt = (hra_per / 100) * base_salary;
    da_amt  = (da_per / 100) * base_salary;
    ta_amt  = (ta_per / 100) * base_salary;

        gross_salary = base_salary + hra_amt + da_amt + ta_amt;

       printf("\n--- Salary Breakdown ---\n");
    printf("Base Salary : %10.2f\n", base_salary);
    printf("HRA Amount  : %10.2f (+%.1f%%)\n", hra_amt, hra_per);
    printf("DA Amount   : %10.2f (+%.1f%%)\n", da_amt, da_per);
    printf("TA Amount   : %10.2f (+%.1f%%)\n", ta_amt, ta_per);
    printf("---------------------------\n");
    printf("GROSS SALARY: %10.2f\n", gross_salary);

    }
    
    
    
/*  

--- Gross Salary Calculator ---

Enter Base Salary: 45000
Enter HRA percentage (e.g., 20): 25
Enter DA percentage (e.g., 10): 12
Enter TA percentage (e.g., 5): 8

--- Salary Breakdown ---
Base Salary :   45000.00
HRA Amount  :   11250.00 (+25.0%)
DA Amount   :    5400.00 (+12.0%)
TA Amount   :    3600.00 (+8.0%)
---------------------------
GROSS SALARY:   65250.00

*/
