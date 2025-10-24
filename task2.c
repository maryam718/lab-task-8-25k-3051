#include<stdio.h>
int main(){
	int matrix[3][4]={{10,22,35,41},{50,65,73,80},{91,10,11,12}},i,j,max=matrix[0][0];
	int maxrow=0,maxcol=0;
	for(i=0;i<3;i++){
		for(j=0;j<4;j++){
				printf("%4d",matrix[i][j]);
				if(matrix[i][j]>max){
					max=matrix[i][j];
					maxrow=i;
				maxcol=j;
				}
				
				
		}
		
		printf("\n");
	}
	printf("max num is %d",max);
	printf("\nThe index is %d and %d" ,maxcol,maxrow);

	
	return 0;
}
