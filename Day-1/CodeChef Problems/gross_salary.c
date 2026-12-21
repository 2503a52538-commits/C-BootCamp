#include <stdio.h>
int main(){
    int T, i;
    float salary, hra, da, gross;
    scanf("%d", &T);

    for(i = 1; i <= T; i++){
        scanf("%f", &salary);
        if(salary < 1500){
            hra = salary * 0.10;
            da = salary * 0.90;
        }else{
            hra = 500;
            da = salary * 0.98;
        }
        gross = salary + hra + da;
        printf("%.2f\n", gross);
    }
}