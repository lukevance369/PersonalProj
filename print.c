#include <stdio.h>
#include "coords.h"


void format_coordinate(char *buf, struct Coordinate c)
{
    sprintf(buf,
            // This collects everything into a string a prints everything out 
            // to the buf with the approiate spacing. 
            "(%03dd %02dm %02ds %c, %02dd %02dm %02ds %c)",
            
            c.lon_degrees, c.lon_minutes, c.lon_seconds, c.lon_direction,
            c.lat_degrees, c.lat_minutes, c.lat_seconds, c.lat_direction);
}
