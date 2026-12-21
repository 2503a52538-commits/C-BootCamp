#include <stdio.h>
int main(){
    float P,R,T;
    printf("Enter P:");
    scanf("%f",&P);
    printf("Enter R:");
    scanf("%f",&R);
    printf("Enter T:");
    scanf("%f",&T);
    float SI = (P*R*T)/100;
    printf("%.2f",SI);
}