#include <stdio.h>
#include <unistd.h>
#include <windows.h>
#include <stdlib.h> 
#include "temp_functions.h"

#define MONTH_ALL -1

int main(int argc, char** argv) {
    SetConsoleOutputCP(65001);   
    
    int opt;
    char* filename = NULL;
    int month = 0;
    int month_mode = 0;
    int help_mode = 0;

    while ((opt = getopt(argc, argv, "hf:m:")) != -1) {
        switch (opt) {
            case 'f':
                filename = optarg;
                break;
            case 'm':
                month = atoi(optarg);
                month_mode = 1;
                break;
            case 'h':
                help_mode = 1;
                break;
        }
    }

    if (help_mode || filename == NULL) {
        print_help_message();
        return 0;
    }

    if (month_mode && (month > 12 || month < 1)) {
        printf("Некорректный формат месяца\n");
        printf("Введите число от 1 до 12\n");
        return 0;
    }

    int count = 0;
    SensorData* data = load_file(filename, &count);
    if (data == NULL) {
        printf("Не удалось загрузить данные\n");
        return 0; 
    }

    Statistic stat;

    if (month_mode) {
        stat = get_stats(month, data, count);
        print_stats(&stat);    
    }
    else {
        for (int i = 1; i < 13; i++) {
            stat = get_stats(i, data, count);
            print_stats(&stat);
        }
        stat = get_stats(MONTH_ALL, data, count);
        print_stats(&stat);
    }
    free(data);
    return 0;
}