#include <stdio.h>

struct first_struct {
        char x;
        int y;
        double z;
};

struct second_struct {
        char x;
	double z;
	int y;
};

int main() {
        struct first_struct str1;
        struct second_struct str2;

        printf("size of first_struct: %ld bytes\n", sizeof(str1));
        printf("address of char: %p\n", (void*)&str1.x);
        printf("address of int: %p\n", (void*)&str1.y);
        printf("address of double: %p\n", (void*)&str1.z);

        printf("size of second_struct: %ld bytes\n", sizeof(str2));
        printf("address of char: %p\n", (void*)&str2.x);
        printf("address of int: %p\n", (void*)&str2.y);
        printf("address of double: %p\n", (void*)&str2.z);

        return 0;
}
