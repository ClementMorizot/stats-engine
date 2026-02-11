#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <ctype.h>

#define MAX_LENGTH 64

char *clean_line (char *line);

int main()
{
/* TO DO:

    fopen file + error handling
    declare variables
    pointer in malloc
    loop on file lines with fgets + error handling
    analyse data on the loop
    free memory on each loop
    finalize data and print it
    bonus : creat new file for formated output
    fclose file

    comment code

*/

    // Getting file path from user
    printf("Please input path + file name:\n");
    char filePath[256];
    if(scanf("%255s",filePath) !=1){
        fprintf(stderr,"Incorrect input\n");
        return -1;
    }

    // Opening file and error handling
    FILE *file = fopen(filePath,"r");
    if (!file) {
        perror("Failed to open file");
        return -1;
    }

    // Declaring variables
    int count = 0;
    long sum = 0;
    int min = INT_MAX;
    int max = INT_MIN;
    float average;
    float standard_deviation; // WIP

    // Declaring memory usage
    char buffer[MAX_LENGTH];

    // Reading file while handling both errors and unknown file length
    while(fgets(buffer, MAX_LENGTH, file) != NULL){
        
        char *line = clean_line(buffer);
        char *endptr;

        // Converting string read into integer
        long value = strtol(line, &endptr, 10);

        if (endptr == line){continue;} // Handle data other than int 

        // Analysing data
        count++; 
        sum += value;

        if (value > max){max = value;}
        if (value < min){min = value;}

    }

    if (count > 0){
        average = (float)sum/count;
        printf("Number of values: %d\n",count);
        printf("Minimum value: %d\n",min);
        printf("Maximum value: %d\n",max);
        printf("Average: %.2f",average);
    } else {
        printf("No valid data found\n");
    }

    // Closing file
    fclose(file);

    return 0;
}

char *clean_line (char *line)
{
    // Check and clean BOM UTF-8 if necessary
    if ((unsigned char)line[0] == 0xEF &&
        (unsigned char)line[1] == 0xBB &&
        (unsigned char)line[2] == 0xBF) {
        line += 3;
    }

    // Clean spaces and tabs
    while (isspace((unsigned char)*line)) {
        line++;
    }

    return line;

}