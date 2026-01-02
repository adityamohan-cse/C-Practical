#include <stdio.h>

int main() {
    int *p = NULL;
    *p = 10;           // runtime error: dereferencing NULL leads to segmentation fault
    printf("%d\n", *p);
    return 0;
}