#ifndef COORDS_H
#define COORDS_H
#include <stdio.h>


// this the the struct that was provided for this asignment. 
struct Coordinate {
    int lon_degrees;
    int lon_minutes;
    int lon_seconds;
    char lon_direction;

    int lat_degrees;
    int lat_minutes;
    int lat_seconds;
    char lat_direction;
};

// for reading the coordinates. 
int read_coordinate(FILE *in, struct Coordinate *first, struct Coordinate *second);

// for printing the coordinates. 
void print_coordinate(FILE *out, struct Coordinate coord);

// for calculating the distance
int calc_distance(struct Coordinate first, struct Coordinate second);


// dms to seconds and vise versa
int dms_to_seconds(int d, int m, int s, char dir);
void seconds_to_dms(int total, int *d, int *m, int *s);


// for the format of the coordinats. 
void format_coordinate(char *buf, struct Coordinate coord);


#endif
