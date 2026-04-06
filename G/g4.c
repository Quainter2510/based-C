#include<stdio.h>
#include<string.h>



int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char str1[100], str2[100];
    int k = 0;
    fscanf(f, "%s", str1); 
    fscanf(f, "%s", str2);
    for (int i = 0; i < 26; i++) {
        k = 0;
        for (int j = 0; j < strlen(str1); j++) {
            if (str1[j] == 'a' + i)
                k++;
        }
        if (k != 1)
            continue;
        for (int j = 0; j < strlen(str2); j++) {
            if (str2[j] == 'a' + i)
                k++;
        }
        if (k == 2)
            fprintf(of, "%c ", 'a' + i);
    } 
    return 0;
}