#include<stdio.h>

void taxCalc() {
    float income, tax = 0, netIncome;

    
    printf("Enter your gross income: ");
    scanf("%f", &income);

   
    if(income <= 20000) {
        tax = 0; 
    }
    else if(income > 20000 && income <= 50000) {
        tax = (income - 20000) * 0.10;  
    }
    else {  
        tax = (30000 * 0.10) + ((income - 50000) * 0.20);
       
    }

 
    netIncome = income - tax;

   
    printf("TAX AMOUNT: %.2f\n", tax);
    printf("NET INCOME: %.2f\n", netIncome);
}

int main() {
    taxCalc();
    return 0;
}

