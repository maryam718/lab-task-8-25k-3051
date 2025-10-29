#include <stdio.h>

int main() {
    int seats[5][5],i,j,countoccupied,countempty=0;

    for( i = 0; i < 5; i++) {
        for( j = 0; j < 5; j++) {
            if((i + j) % 2 == 0)
                seats[i][j] = 1; 
			
				
            else
                seats[i][j] = 0;
		
        }
    }

    printf("Classroom Seating Chart:\n");
    for(i = 0; i < 5; i++) {
        for( j = 0; j < 5; j++) {
        	if ( seats[i][j] ==1){
        		countoccupied++;}
			
			else if(seats[i][j]==0){
			
			countempty++;
			}
			
            printf("%d ", seats[i][j]);
        }
        printf("\n");
    }
    printf("number of occupied seat %d",countoccupied);
     printf("\n number of empty seat %d",countempty);
     printf ("\ntotal seats %d",countoccupied+countempty);
    

    return 0;
}

