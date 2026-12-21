#include <stdio.h>
int main(){
    int T,A,B;
    scanf("%d",&T);
    for (int i; i<T;i++){
        scanf("%d %d",&A,&B);
        printf("%d\n",A%B);
    }
}