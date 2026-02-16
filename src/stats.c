#include "stats.h"
#include <math.h>

void init_stats(Stats *s)
{
    s->count = 0;
    s->sum = 0;
    s->sum_squares = 0;
    s->min = INT_MAX;
    s->max = INT_MIN;
}

void update_stats(Stats *s, int value)
{
    s->count++;
    s->sum += value;
    s->sum_squares += (long) value * value;

    if (value > s->max)
        s->max = value;

    if (value < s->min)
        s->min = value;
}

double compute_average(const Stats *s)
{
    if (s->count == 0)
        return 0.0;

    return (double)s->sum / s->count;
}

double compute_variance(const Stats *s) 
{
    if (s->count == 0)
        return 0.0;

    double mean = compute_average(s);
    return ((double)s->sum_squares / s->count) - (mean * mean);
}

double compute_stddev(const Stats *s) 
{
    return sqrt(compute_variance(s));
}