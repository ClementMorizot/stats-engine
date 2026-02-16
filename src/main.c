#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "parser.h"
#include "stats.h"

int main(int argc, char *argv[])
{

    if (argc != 2) {
        printf("Usage: %s <file_path>\n", argv[0]);
        return EXIT_FAILURE;
    }

    FILE *file = fopen(argv[1], "r");
    if (!file) {
        perror("Failed to open file");
        return EXIT_FAILURE;
    }

    Stats stats;
    init_stats(&stats);

    int value;
    while (read_next_value(file, &value)) {
        update_stats(&stats, value);
    }

    fclose(file);

    if (stats.count > 0) {
        printf("Number of values: %ld\n", stats.count);
        printf("Minimum value: %d\n", stats.min);
        printf("Maximum value: %d\n", stats.max);
        printf("Average: %.2f\n", compute_average(&stats));
        printf("Standard Deviation: %.2f\n", compute_stddev(&stats));
    } else {
        printf("No valid data found\n");
    }

    return EXIT_SUCCESS;
}