#include <stdio.h>
int main(){
    int Y;
    printf("Enter Y:");
    scanf("%d",&Y);
    if(Y%400==0 || (Y%4==0 && Y%100!=0)){
        printf("YES");
    }else{
        printf("NO");
    }
}