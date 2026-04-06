#include<stdio.h>
#include<string.h>



int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char str[10000];
    fscanf(f, "%10000[^\n]", str);
    
    int n = strlen(str);
    int dot = 0;
    for (int i = 0; i < n; i++) {
        if (str[i] == '/')
            dot = 0;
        if (str[i] == '.')
            dot = i;
    }
    if (!dot)
        fprintf(of, "%s.html", str);
    else {
        for (int i = 0; i < dot; i++)
            fprintf(of, "%c", str[i]);
        fprintf(of, ".html");
    }
    return 0;
}