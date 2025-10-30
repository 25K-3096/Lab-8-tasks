#include <stdio.h>

int main(){
	int cinema[3][3]={{1,0,1},{0,0,1},{1,1,0}};
	int i,j;
	printf("The seats are available at the following positions:\n");
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			if(cinema[i][j]==0){
				printf("Row %d, Seat %d\n", i+1,j+1);
			}
		}
	}
	
	
	
	
	return 0;
}
