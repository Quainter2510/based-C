
#include<stdio.h>
#include<string.h>

void strip(char* s, int size, FILE* of) {
    int last = 1;
    for (int i = 0; i < size; i++) {
        if (s[i] == ' ' && last)
            continue;
        fprintf(of, "%c", s[i]);
        last = 0;
        if (s[i] == ' ')
            last = 1;
    }
}

int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char str[10000];
    
    fscanf(f, "%10000[^\n]", str);
    int n = strlen(str);
    strip(str, n, of);
    return 0;
}