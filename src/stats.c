#include "stats.h"

void init_stats(Stats *s)
{
    s->count = 0;
    s->sum = 0;
    s->min = INT_MAX;
    s->max = INT_MIN;
}

void update_stats(Stats *s, int value)
{
    s->count++;
    s->sum += value;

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