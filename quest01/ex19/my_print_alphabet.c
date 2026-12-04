#include <unistd.h>

void my_putchar(char c) {
    write(1, &c, 1);
}

void my_print_alphabet() {
    char alpha[] = "abcdefghijklmnopqrstuvwxyz";

    for (int i = 0; alpha[i] != '\0'; i++) {
        my_putchar(alpha[i]);
    }
    
    my_putchar('\n');
}