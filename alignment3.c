#include <stdio.h>

struct struct1 {
	char x;
        int y;
        double z;
};

#pragma pack(1)
struct struct2 {
        char x;
        int y;
        double z;
};
#pragma pack()

int main() {
        struct struct1 str1;

        printf("size of struct1 (without pragma): %ld bytes\n", sizeof(str1));
        printf("address of char: %p\n", (void*)&str1.x);
        printf("address of int: %p\n", (void*)&str1.y);
        printf("address of double: %p\n", (void*)&str1.z);

	struct struct2 str2;

        printf("size of struct2 (with pragma): %ld bytes\n", sizeof(str2));
        printf("address of char: %p\n", (void*)&str2.x);
        printf("address of int: %p\n", (void*)&str2.y);
        printf("address of double: %p\n", (void*)&str2.z);

	return 0;
}
