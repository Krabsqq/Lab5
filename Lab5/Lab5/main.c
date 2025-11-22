#define _CRT_SECURE_NO_WARNINGS
#define _SRTDC_NO_DEPRECATE
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Математична функція
double calculate_function(double x) {
    double temp = x - 100;
    return 0.4 * temp * temp * temp + 0.3 * x * x - 0.2 * x + 200;
}
// Оголошення змінних
int main() {
    FILE* input_file, * output_text, * output_binary;
    double start_x, end_x, step;
    int points_count;
    char group_code[50];
    char student_name[100];

    printf("Program started...\n");
    // Читання вхідних даних
    input_file = fopen("input_data.txt", "r");
    if (input_file == NULL) {
        printf("Error: Cannot open input file input_data.txt!\n");
        printf("Please check if file exists in the same directory.\n");
        return 1;
    }

    printf("File opened successfully. Reading data...\n");

    fscanf(input_file, "%lf", &start_x);
    fscanf(input_file, "%lf", &end_x);
    fscanf(input_file, "%d", &points_count);
    fscanf(input_file, "%lf", &step);
    fscanf(input_file, "%s", group_code);
    int c;
    do {
        c = fgetc(input_file);
    } while (c == ' ' || c == '\n' || c == '\r');

    ungetc(c, input_file);

    int i = 0;
    while ((c = fgetc(input_file)) != EOF && c != '\n' && c != '\r' && i < sizeof(student_name) - 1) {
        student_name[i++] = c;
    }
    student_name[i] = '\0';

    fclose(input_file);

    printf("Data read successfully from input file.\n");