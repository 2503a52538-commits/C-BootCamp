#include <stdio.h>

int main() {
    int A, B;
    char op;

    printf("Enter A: ");
    scanf("%d", &A);

    printf("Enter B: ");
    scanf("%d", &B);

    printf("Enter op: ");
    scanf(" %c", &op);

    switch(op) {

        case '+':
            printf("%d + %d = %d", A, B, A+B);
            break;

        case '-':
            printf("%d - %d = %d", A, B, A-B);
            break;

        case '*':
            printf("%d * %d = %d", A, B, A*B);
            break;

        case '/':
            if(B != 0) {
                printf("%d / %d = %d", A, B, A/B);
            }
            else {
                printf("Error: Division by zero");
            }
            break;

        case '%':
            if(B != 0) {
                printf("%d %% %d = %d", A, B, A%B);
            }
            else {
                printf("Error: Modulus by zero");
            }
            break;

        default:
            printf("Enter Valid Operation");
    }

    return 0;
}
