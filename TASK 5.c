#include<stdio.h>

float bill() {
    float foodCost, tax, tip, serviceCharge = 0, total;
    int people;

    printf("Enter the food cost: ");
    scanf("%f", &foodCost);

    printf("Enter the number of people: ");
    scanf("%d", &people);

   
    tax = foodCost * 0.08;

   
    if(foodCost > 50) {
        tip = foodCost * 0.15;
    } else {
        tip = foodCost * 0.10;
    }

   
    if(people > 6) {
        serviceCharge = foodCost * 0.05;
    }

 
    total = foodCost + tax + tip + serviceCharge;

    return total;
}

int main() {
    float finalBill;
    finalBill = bill();
    printf("YOUR TOTAL BILL IS: %.2f", finalBill);
    return 0;
}

