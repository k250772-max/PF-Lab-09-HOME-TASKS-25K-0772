#include<stdio.h>
 float tran(float limit, float transaction){
 
 	if(transaction >= limit){
 	printf("Transaction not successful");
	 }
	 else {
	 limit-=transaction;
	 }
	 return limit;
 }
 
 
 
 int main (){
    float limit,transaction,remaininglimit;
 
 	printf("Enter Remaining limit: ");
 	scanf("%f", &limit);
 	
	 
    printf("Enter Transaction Amount: ");
 	scanf("%f", &transaction);
 	
 	
 	remaininglimit= tran(limit,transaction);
 	
 	printf("Reamining daily limit is %.2f", remaininglimit);
 		
 	return 0;
 }
