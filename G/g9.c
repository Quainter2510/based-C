#include<stdio.h>
#include<string.h>



int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char str[10000];
    fscanf(f, "%10000[^\n]", str);
    
    int n = strlen(str);

    int q = 1;
    for (int i = 0; i < n; i++) {
        q = str[i] != ' ';
        for (int j = 0; j < i; j++) {
            if (str[i] == str[j] || str[i] == ' ')
                q = 0;
        }
        if (q)
            fprintf(of, "%c", str[i]);
    }
    
    return 0;
}