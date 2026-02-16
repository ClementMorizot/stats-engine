#ifndef STATS_H
#define STATS_H

#include <limits.h>

typedef struct {
    long count;
    long sum;
    long sum_squares;
    int min;
    int max;
} Stats;

void init_stats(Stats *s);
void update_stats(Stats *s, int value);
double compute_average(const Stats *s);
double compute_variance(const Stats *s);
double compute_stddev(const Stats *s);

#endif