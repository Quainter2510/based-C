typedef struct {
    int year;
    int month;
    int day;
    int hour;
    int minute;
    int value;
} SensorData; 

typedef struct {
    int month;
    float mean;
    int max;
    int min;
    int cnt;
} Statistic;

int parse_data(char* row, SensorData* data);
SensorData* load_file(char* filename, int* size);
Statistic get_stats(int month, SensorData* data, int size);
void print_help_message();
void print_stats(Statistic* data);