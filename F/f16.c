#include "stdio.h"
#include "string.h"


int main() {
    char a, b;
    a = getchar();
    b = getchar();
    if ((a - 'A') % 2 ^ (b - '1') % 2)
        printf("WHITE");
    else
        printf("BLACK");
    return 0;
}