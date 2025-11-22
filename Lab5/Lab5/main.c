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