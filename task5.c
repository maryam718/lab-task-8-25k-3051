#include <stdio.h>

int main() {
    int temp[4][4] = {
        {12,15,10,9},
        {11,8,12,13},
        {14,13,9,7},
        {16,11,10,8}
    } ,i,j;

    printf("Cold Spots:\n");
    for( i = 0; i < 4; i++) {
        for( j = 0; j < 4; j++) {
            int current = temp[i][j];
            int isCold = 1;

            // Check North
            if(i > 0 && temp[i-1][j] <= current) isCold = 0;
            // Check South
            if(i < 3 && temp[i+1][j] <= current) isCold = 0;
            // Check West
            if(j > 0 && temp[i][j-1] <= current) isCold = 0;
            // Check East
            if(j < 3 && temp[i][j+1] <= current) isCold = 0;

            if(isCold)
                printf("(Row %d, Col %d) = %d°C\n", i + 1, j + 1, current);
        }
    }

    return 0;
}

