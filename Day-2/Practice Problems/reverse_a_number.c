#include <stdio.h>
int main(){
    int N,reminder,rev=0;
    printf("Enter N:");
    scanf("%d",&N);
    while(N>0){
        reminder = N%10;
        rev = rev*10 + reminder;
        N=N/10;
    }
    printf("%d",rev);
}