#include "stdio.h"
#include "string.h"


int main() {
    int s = 0;
    int n;
    for (int i = 0 ; i < 25; i++) {
        scanf("%d", &n);
        if (i % 6 == 0)
            s += n;
    }
    printf("%d\n", s);
    return 0;
}