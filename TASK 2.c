#include <stdio.h>


float checkResult() {
    float s1, s2, s3, avg;

    
    printf("Enter marks for 3 subjects (0-100): \n");
    scanf("%f %f %f", &s1, &s2, &s3);

    avg = (s1 + s2 + s3) / 3;

    if (avg >= 50 && s1 >= 40 && s2 >= 40 && s3 >= 40) {
        printf("Result: PASS\n");
    } else {
        printf("Result: FAIL\n");
        
    }

    return avg;
}

int main() {
    float average;

  
    average = checkResult();

    
    printf("Final Average is: %.2f\n", average);

    return 0;
}

