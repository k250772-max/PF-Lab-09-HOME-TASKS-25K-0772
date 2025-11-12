#include <stdio.h>


int Temp(float cel) {
    if (cel > 35) {
        printf("Code 1: HEAT ALERT\n");
        return 1;
    }
    else if (cel < 10) {
        printf("Code 2: COLD ALERT\n");
        return 2;
    }
    else if (cel >= 15 && cel <= 25) {
        printf("Code 3: COMFORT ZONE\n");
        return 3;
    }
    else {
        printf("Code 4: NORMAL CONDITIONS\n");
        return 4;
    }
}

int main() {
    float cel;
    int code;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &cel);

    
    code = Temp(cel);

    printf("Code is : %d\n", code);

    return 0;
}

