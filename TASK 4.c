#include<stdio.h>

float ship() {
    float order, weight, total = 0;

    printf("Enter the order amount: ");
    scanf("%f", &order);

    printf("Enter the weight amount: ");
    scanf("%f", &weight);

    if(order > 100) {
        total += order;
    }
    else {
        if(weight < 2) {
            total += order + 10;
        }
        else if(weight >= 2 && weight <= 5) {
            total += order + 15;
        }
        else {
            total += order + 20;
        }
    }
    return total;
}

int main() {
    float finaltotal;
    finaltotal = ship();
    printf("YOUR CALCULATED TOTAL IS: %f", finaltotal);
    return 0;
}

