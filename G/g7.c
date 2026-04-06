#include<stdio.h>
#include<string.h>



int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char str[10000];
    fscanf(f, "%10000[^\n]", str);
    int s = 0, l = 0;
    int n = strlen(str);
    for (int i = 0; i < n; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z')
            l++;
        if (str[i] >= 'a' && str[i] <= 'z')
            s++;
    }        
    fprintf(of, "%d %d", s, l);
    
    return 0;
}