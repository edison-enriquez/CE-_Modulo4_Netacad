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
            printf("El numero no es uno, dos, o tres.\n");
            break;
    }

    return 0;
}   