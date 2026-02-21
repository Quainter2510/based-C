#include<stdio.h>

void reverse_string()
{
    char s;
    s = getchar();
    if (s == '.')
    return;
    reverse_string();
    putchar(s);
}

int main() {
    // int a;
    // scanf("%d", &a);
    reverse_string();
    return 0;
}