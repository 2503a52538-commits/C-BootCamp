#include <stdio.h>

int main() {
    int a;
    scanf("%d", &a);
    int i = 0;

    while (i < a) {
        char ch;
        scanf(" %c", &ch);
        if (ch == 'B' || ch == 'b'){
            printf("BattleShip\n");
        }
        else if (ch == 'C' || ch == 'c'){
            printf("Cruiser\n");
        }
        else if (ch == 'D' || ch == 'd'){
            printf("Destroyer\n");
        }
        else if (ch == 'F' || ch == 'f'){
            printf("Frigate\n");
        }
        else{
            printf("Enter valid Class ID\n");
        }
        i++;
    }

    return 0;
}