#include <stdio.h>
int main(){
    int M;
    printf("Enter M:");
    scanf("%d",&M);
    if(M>=90 && M<=100){
        printf("Grade A");
    }else if(M>=75 && M<=89){
        printf("Grade B");
    }else if(M>=60 && M<=74){
        printf("Grade C");
    }else if(M>=40 && M<=59){
        printf("Grade D");
    }else if(M<40){
        printf("Grade F");
    }else{
        printf("Enter between 0-100 Only");
    }
}