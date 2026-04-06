#include "stdio.h"
#include "string.h"


int main() {
    int cur = 0;
    char c;
    char last;
    while ((c = getchar()) != '.') {
        if (cur && c != last) {
            printf("%c%d", last, cur);
            cur = 0;
        }
        cur++;
        last = c;
    }
    if (cur && c != last) 
    printf("%c%d", last, cur);
    return 0;
}