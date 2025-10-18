#include <stdio.h>

int main() {
        int x = 22;
        char y = 'b';
        double z = 6.15;
        short k = 5;

        printf("sizeof int: %ld bytes\n", sizeof(x));
        printf("sizeof char: %ld bytes\n", sizeof(y));
        printf("sizeof double: %ld bytes\n", sizeof(z));
        printf("sizeof short: %ld bytes\n", sizeof(k));

        printf("address of int: %p\n", (void*)&x);
        printf("address of char: %p\n", (void*)&y);
        printf("address of double: %p\n", (void*)&z);
        printf("address of short: %p\n", (void*)&k);

        return 0;
}
