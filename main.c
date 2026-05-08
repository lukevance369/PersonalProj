#include <stdio.h>
#include <stdlib.h>
#include "coords.h"


int main(int argc, char *argv[])
{

    (void)argc; 
    // opens the files for the input and output. 
    FILE *in = fopen(argv[1], "r");
    FILE *out = fopen(argv[2], "w");


    // Coords are seperated into first and second coords so that the distance
    // can be easier to find. this pattern of havinng the first and second
    // is seen for the rest of main. 
    struct Coordinate first;
    struct Coordinate second;


    // these are the header lines for the results table. these do not do anything with the coordinate data
    fprintf(out, "First coordinate                  Second coordinate                 seconds     DMS\n");
    fprintf(out, "----------------------------------------------------------------------------------------------------------\n");
 
    while (read_coordinate(in, &first, &second) == 1) {
        // input file is read and the first set of coords are put in. 
        char buf1[64];
        char buf2[64];

        // the first set is printed. 
        format_coordinate(buf1, first);
        format_coordinate(buf2, second);

        // the tatal is calculated. 
        int total_seconds = calc_distance(first, second);

        // that total is converted. 
        int d, m, s;
        seconds_to_dms(total_seconds, &d, &m, &s);
        // and printed
        fprintf(out, "%-33s %-32s %8d %7dd %02dm %02ds\n",
                buf1, buf2, total_seconds, d, m, s);

    }
    // closes the input and output files
    fclose(in);
    fclose(out);
    return 0;
}
