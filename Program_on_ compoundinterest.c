//Compound interest programme
/*
Name:Edwin Mbugua
Reg:CT100/G/26173/25
Date :21/09/25
Description:program to perform compound interest
*/

#include<stdio.h>
#include<math.h>
int main(){
   float  principle;
   float rate;
   float time;
   int n;
   float amount;
    
    //print user to enter the value of the principle
    printf("enter principle: ");
    scanf("%f",&principle);
    
    //print user to enter the value of the rate
    printf("enter rate: ");
    scanf("%.4f",&rate);
    
    printf("enter time: ");
    scanf("%f",&time);
    
    printf("enter n: ");
    scanf("%f",&n);
    
    amount=principle*pow(1+rate/n,n*time);
    printf("amount is= %f",amount);


return 0;
}