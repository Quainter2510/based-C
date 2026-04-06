#include<stdio.h>
#include<string.h>



int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char str[10000];
    fscanf(f, "%10000[^\n]", str);
    
    int n = strlen(str);
    for (int i = 0; i < n; i++) {
        if (str[i] == 'C' && str[i + 1] == 'a' && str[i + 2] == 'o') {
            fprintf(of, "Ling");
            i += 2;
        }    
        else
            fprintf(of, "%c", str[i]);
    }
    return 0;
}