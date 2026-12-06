// Experiment No. 17: Demonstrate memory sharing among union members
#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

int main() {
    union Data data;

    printf("Size of union Data = %zu bytes\n", sizeof(data));

    data.i = 65;
    printf("\nAfter assigning data.i = 65:\n");
    printf("data.i = %d\n", data.i);

    data.f = 3.14f;
    printf("\nAfter assigning data.f = 3.14 (data.i is now overwritten):\n");
    printf("data.f = %.2f\n", data.f);

    data.c = 'A';
    printf("\nAfter assigning data.c = 'A' (other member values are overwritten):\n");
    printf("data.c = %c\n", data.c);

    printf("\nAll members share the same memory address: %p\n", (void *)&data);

    return 0;
}
