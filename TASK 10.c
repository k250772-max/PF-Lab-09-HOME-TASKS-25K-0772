#include<stdio.h>
int main(){
int grid[3][4] = {1,2,3,4,5,6,7,8,9,10,11,12};
int *p = &grid[0][0];
printf("THE FIRST ELEMENT IS ACCESSED THROUGH (P) IS : %d\n",*p);
printf("THE SIXTH ELEMENT IS ACCESSED THROUGH (P+5) IS : %d\n",*(p+5));
int *q = &grid[1][0];
printf("THE THIRD ELEMENT OF SECOND ROW IS ACCESSED THROUGH (q[2]) IS : %d\n",q[2]);
printf("THE ELEMENT BEFORE 2nd ROW BY (q[-1]) IS : %d\n",q[-1]);
int *r = &grid[0][0];
printf("NUMBERS DIVISIBLE BY 3 ARE :");
int i,j;
for(i = 0; i < 12; i++) {
    if(*(r + i) % 3 == 0) {
        printf(" %d ", *(r + i));
    }
}

printf("\n");
int *last = &grid[0][0] + 11;
printf("LAST ELEMENT IS : %d\n", *last);
return 0;
}

