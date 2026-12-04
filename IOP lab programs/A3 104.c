#include <stdio.h>

enum Color {
    RED,
    GREEN,
    BLUE,
    YELLOW,
    WHITE,
    BLACK
};

int main() {
    int choice;
    enum Color c;

    printf("Choose a color:\n");
    printf("0: RED\n1: GREEN\n2: BLUE\n3: YELLOW\n4: WHITE\n5: BLACK\n");
    printf("Enter choice (0-5): ");
    scanf("%d", &choice);

    c = (enum Color)choice;

    switch (c) {
        case RED:
            printf("Hex code for RED: #FF0000\n");
            break;
        case GREEN:
            printf("Hex code for GREEN: #00FF00\n");
            break;
        case BLUE:
            printf("Hex code for BLUE: #0000FF\n");
            break;
        case YELLOW:
            printf("Hex code for YELLOW: #FFFF00\n");
            break;
        case WHITE:
            printf("Hex code for WHITE: #FFFFFF\n");
            break;
        case BLACK:
            printf("Hex code for BLACK: #000000\n");
            break;
        default:
            printf("Invalid color choice.\n");
    }

    return 0;
}
