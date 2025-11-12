#include<stdio.h>

float rentalCost() {
    int days;
    float km, total, extra, extraCharge;

    printf("Enter number of rental days: ");
    scanf("%d", &days);

    printf("Enter total kilometers driven: ");
    scanf("%f", &km);

    total = days * 40;

    extra = km - (days * 100);
    if(extra > 0) {
        extraCharge = extra * 0.25;
        total += extraCharge;
    }

    if(days >= 7) {
        total = total * 0.90;
    }

    return total;
}

int main() {
    float finalCost;

    finalCost = rentalCost();
    printf("FINAL RENTAL COST: %.2f", finalCost);

    return 0;
}

