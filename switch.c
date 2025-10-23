#include <stdio.h>

int main() {
    int number = 2;

    switch (number) {
        case 1:
            printf("Number is one.\n");
            break;
        case 2:
            printf("Number is two.\n");
            break;
        case 3:
            printf("Number is three.\n");
            break;
        default:
            printf("Number is not one, two, or three.\n");
            break;
    }

    return 0;
}   