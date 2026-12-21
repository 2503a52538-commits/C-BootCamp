#include <stdio.h>
int main(){
    int A1,A2,A3;
    printf("Enter A1:");
    scanf("%d",&A1);
    printf("Enter A2:");
    scanf("%d",&A2);
    printf("Enter A3:");
    scanf("%d",&A3);
    if(A1>0 && A2>0 && A3>0 && A1+A2+A3==180){
        printf("YES");
    }else{
        printf("NO");
    }
}
