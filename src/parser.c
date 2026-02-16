#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include "parser.h"

#define MAX_LENGTH 64

static char *clean_line(char *line)
{
    if ((unsigned char)line[0] == 0xEF &&
        (unsigned char)line[1] == 0xBB &&
        (unsigned char)line[2] == 0xBF) {
        line += 3;
    }

    while (isspace((unsigned char)*line)) {
        line++;
    }
  
    return line;
}

int read_next_value(FILE *file, int *value)
{
    char buffer[MAX_LENGTH];

    while (fgets(buffer, MAX_LENGTH, file) != NULL) {

        char *line = clean_line(buffer);
        char *endptr;

        long temp = strtol(line, &endptr, 10);

        if (endptr == line)
            continue;

        *value = (int)temp;
        return 1;
    }

    return 0;  // EOF
}
