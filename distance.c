#include <stdio.h>
#include "coords.h"



int dms_to_seconds(int d, int m, int s, char dir)
{
    // calculate the dms to seconds for days, mins and sec
    int total = d * 3600 + m * 60 + s;

    // the direction is important beause W and S and negative. 
    if (dir == 'W' || dir == 'S') {
        total = -total;
    }

    return total;
}

void seconds_to_dms(int total, int *d, int *m, int *s)
{
    // the seconds are turned into dms through a slightly more compliclted 
    // way that has to keep in mind the remainder but not use it. until necessary. 
    int absval = (total < 0) ? -total : total;

    *d = absval / 3600;
    absval %= 3600;

    *m = absval / 60;
    *s = absval % 60;
}


int calc_distance(struct Coordinate first, struct Coordinate second)
{
    // the dms of each coord is turned to second for the calculation. 
    int lon1 = dms_to_seconds(first.lon_degrees, first.lon_minutes, first.lon_seconds, first.lon_direction);
    int lat1 = dms_to_seconds(first.lat_degrees, first.lat_minutes, first.lat_seconds, first.lat_direction);

    int lon2 = dms_to_seconds(second.lon_degrees, second.lon_minutes, second.lon_seconds, second.lon_direction);
    int lat2 = dms_to_seconds(second.lat_degrees, second.lat_minutes, second.lat_seconds, second.lat_direction);

    // find the absolute difference and sum. 
    int dlon = lon1 - lon2;
    if (dlon < 0) dlon = -dlon;

    int dlat = lat1 - lat2;
    if (dlat < 0) dlat = -dlat;
    // the final distance is returned. 
    return dlon + dlat;
}
