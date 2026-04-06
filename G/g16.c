#include<stdio.h>
#include<string.h>



int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char str[10000];
    fscanf(f, "%10000[^\n]", str);
    
    int n = strlen(str);
    for (int i = 0; i < n; i++) {
        if (str[i] == 'L' && str[i + 1] == 'i' && str[i + 2] == 'n' && str[i + 3] == 'g') {
            fprintf(of, "Cao");
            i += 3;
        }    
        else
            fprintf(of, "%c", str[i]);
    }
    return 0;
}