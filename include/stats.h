#ifndef STATS_H
#define STATS_H

#include <limits.h>

typedef struct {
    long count;
    long sum;
    int min;
    int max;
} Stats;

void init_stats(Stats *s);
void update_stats(Stats *s, int value);
double compute_average(const Stats *s);

#endif