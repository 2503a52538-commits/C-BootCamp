#include <stdio.h>

int main() {
    int n, temp, rem;
    int count = 0, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    
    // Count number of digits
    while(temp > 0) {
        count++;
        temp = temp / 10;
    }
    temp = n;

    // Calculate Armstrong sum
    while(temp > 0) {
        rem = temp % 10;

        int power = 1;
        for(int i = 0; i < count; i++) {
            power = power * rem;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    if(sum == n) {
        printf("YES");
    } else {
        printf("NO");
    }

    return 0;
}