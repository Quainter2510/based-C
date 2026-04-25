#include "temp_functions.h"
#include <stdio.h>
#include <stdlib.h>

int parse_data(char* row, SensorData* data) {
    int cnt = sscanf(row, "%d; %d; %d; %d; %d; %d",
                   &data->year, &data->month, &data->day,
                   &data->hour, &data->minute, &data->value);
    if (cnt != 6) {
        printf("Неверный формат данных - %s", row);
        return -1;
    }
    if (data->month > 12 || data->month < 1) {
        printf("Неверных формат месяца - %s\n", row);
        return -1;      
    }
    if (data->day > 31 || data->day < 1) {
        printf("Неверных формат дня - %s\n", row);
        return -1;      
    }
    if (data->hour > 23 || data->hour < 0) {
        printf("Неверных формат часа - %s\n", row);
        return -1;      
    }
    if (data->minute > 59 || data->minute < 0) {
        printf("Неверных формат минуты - %s\n", row);
        return -1;      
    }
    if (data->value > 99 || data->value < -99) {
        printf("Неверных формат температуры - %s\n", row);
        return -1;      
    }
    return 0;
}

SensorData* load_file(char* filename, int* size) {
    FILE* file = fopen(filename, "r");
    if (file == NULL) {
        printf("Ошибка при открытии файла: %s\n", filename);
        return NULL;
    }

    int capacity = 64;
    SensorData* data = malloc(capacity * sizeof(SensorData));
    if (data == NULL)
        return NULL;
    int idx = 1;
    char row[256];
    while (fgets(row, sizeof(row), file)) {
        SensorData sd;
        if (parse_data(row, &sd) == 0) {
            data[*size] = sd;
            (*size)++;
            if (*size == capacity-2) {
                capacity *= 2;
                data = realloc(data, capacity * sizeof(SensorData));
                if (data == NULL)
                    return NULL;
            }
        }
        else
            printf("Некорректные данные в строке %d\n\n", idx);
        idx++;
    }

    fclose(file);
    return data;
}

Statistic get_stats(int month, SensorData* data, int size) {
    int cnt = 0;
    int sum = 0;
    Statistic stats = {month, 0, -100, 100, 0};
    for (int i = 0; i < size; i++) {
        if (data[i].month == month || month == -1) {
            sum += data[i].value;
            cnt++;
            if (stats.max < data[i].value)
                stats.max = data[i].value;
            if (stats.min > data[i].value)
                stats.min = data[i].value;
        }
    }
        
    if (cnt == 0)
        return stats;
    
    stats.mean = (float)sum / cnt;
    stats.cnt = cnt;
    return stats;
}

void print_help_message() {
    printf("Программа выводит помесячную и годовую температуру из файла.\n");
    printf("-h Описание функционала приложения. Список ключей, которые обрабатывает данное приложение и их назначение.\n");
    printf("-f <filename.csv> входной файл csv для обработки.\n");
    printf("-m <номер месяца> если задан данный ключ, то выводится только статистика за указанный месяц.\n");
    printf("Пример запуска: .\\program.exe -m 5 -f temperature_small.csv. Выведет статистику за 5 месяц.\n");
}

void print_stats(Statistic* stat) {
    if (stat->cnt == 0) {
        printf("Данных за %d месяц нет\n\n", stat->month);
        return;
    }

    if (stat->month > 0)
        printf("month - %d\n", stat->month);
    else 
        printf("month - все месяцы\n");
    printf("mean  - %f\n", stat->mean);
    printf("max   - %d\n", stat->max);
    printf("min   - %d\n", stat->min);
    printf("count - %d\n\n", stat->cnt);
}