#include <stdio.h>
#include "coords.h"



int read_coordinate(FILE *in, struct Coordinate *first, struct Coordinate *second)
{
    int matched;

    matched = fscanf(in,
                    // This fscan looks through every number in the imput file and assigns it to the 
                    // variable below which are named with the information described. 
                     "%3d%2d%2d%c %2d%2d%2d%c %3d%2d%2d%c %2d%2d%2d%c",
                     &first->lon_degrees, &first->lon_minutes, &first->lon_seconds, &first->lon_direction,
                     &first->lat_degrees, &first->lat_minutes, &first->lat_seconds, &first->lat_direction,
                     &second->lon_degrees, &second->lon_minutes, &second->lon_seconds, &second->lon_direction,
                     &second->lat_degrees, &second->lat_minutes, &second->lat_seconds, &second->lat_direction);


    if (matched != 16) {
        // this checks if there are still 16 pices of information on eac
        // line and if not that must mean there is an empty line which 
        // causes the read function to end. 
        return 0; 
    }

    return 1;
}
