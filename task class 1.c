#include<stdio.h>
int main(){
	int i,j,n,result;
	printf("enter the num");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		printf("%d:\t",i);
		for(j=1;j<=10;j++){
			result=i*j;
		
		printf("%4d",result);}
		printf("\n");
	}
	return 0;
}
