#include <stdio.h>

int main() {
    int seats[3][3] = {
        {1,0,1},
        {0,0,1},
        {1,1,0}
    },i,j;

    int available = 0;
    printf("Available Seats:\n");
    for( i = 0; i < 3; i++) {
        for( j = 0; j < 3; j++) {
            if(seats[i][j] == 0) {
                printf("Row %d Seat %d\n", i + 1, j + 1);
                available++;
            }
        }
    }
    printf("Total Available Seats = %d\n", available);
    return 0;
}

