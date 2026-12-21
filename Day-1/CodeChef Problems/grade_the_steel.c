#include <stdio.h>

int main() {
    int T, i, h, ts, count;
    float c;
    scanf("%d", &T);
    for (i = 1; i <= T; i++) {
        scanf("%d %f %d", &h, &c, &ts);
        count = 0;

        if (h > 50) {
            count++;
        }
        if (c < 0.7) {
            count++;
        }
        if (ts > 5600) {
            count++;
        }
        if (count == 3) {
            printf("10\n");
        }else if (count == 2) {
            if (h > 50 && c < 0.7) {
                printf("9\n");
            }
            else if (c < 0.7 && ts > 5600) {
                printf("8\n");
            }
            else {
                printf("7\n");
            }
        }else if (count == 1) {
            printf("6\n");
        }else {
            printf("5\n");
        }
    }

    return 0;
}