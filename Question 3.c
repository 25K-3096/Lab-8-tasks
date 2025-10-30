#include <stdio.h>

int main(){
	int originalarray[4][4]={{1, 0, 1, 0},{0, 1, 0, 1},{1, 1, 0, 0},{0, 0, 1, 1}};
	int newarray[4][4];
	int i,j,whitecounter=0;
	printf("Original image:\n");
	for(i=0;i<4;i++){
		for(j=0;j<4;j++){
			if(originalarray[i][j]==1){
				newarray[i][j]=0;
				printf("#");
			}
			else{
				newarray[i][j]=1;
				printf(" ");
			}
		}
		printf("\n");
	}
	printf("Side by Side of both images:\n");
	for(i=0;i<4;i++){
			for(j=0;j<4;j++){
				if(originalarray[i][j]==1){
					printf("#");
					whitecounter+=1;
				}
				else{
					printf(" ");
				}
			}
			printf("          ");
			for(j=0;j<4;j++){
				if(newarray[i][j]==1){
					printf("#");
				}
				else{
					printf(" ");
				}
			}
			printf("\n");
	}
	printf("Number of white pixels in the original picture is: %d",whitecounter);
	return 0;
}
