// ADITYA MOHAN
// ERP - 10087

// PROJECT TITLE - Banking Interest Simulator
// TOPIC NAME - Yearly interest

// EXPECTED OUTPUT - Final balance

// DETAILED WALKTHROUGH ( HOW TO APPROACH THE PROBLEM ) - Take principal, rate and number of years. Use a loop that runs once per year.
// Each iteration calculates interest and adds it to balance. Print balance after loop ends.

#include <stdio.h>

int main() {
    double principal, rate, balance;
    int years, i;
    printf("Enter principal amount: ");
    scanf("%lf", &principal);

    printf("Enter annual interest rate (in %%): ");
    scanf("%lf", &rate);

    printf("Enter number of years: ");
    scanf("%d", &years);

    balance = principal;
    for (i = 1; i <= years; i++) {
        double interest = balance * (rate / 100.0); 
        balance += interest; 
        printf("Year %d: Balance = %.2lf\n", i, balance);
    }
    printf("\nFinal Balance after %d years = %.2lf\n", years, balance);

    return 0;
}

// OUTPUT - If amount is: 10000 , Annual interest rate is: 20% , No. of years: 5

/*  Enter principal amount: 10000
    Enter annual interest rate (in %): 20
    Enter number of years: 5
    Year 1: Balance = 12000.00
    Year 2: Balance = 14400.00
    Year 3: Balance = 17280.00
    Year 4: Balance = 20736.00
    Year 5: Balance = 24883.20
    Final Balance after 5 years = 24883.20
*/