#include <stdio.h>

int main(){
	int classmarks[3][4] = {{85,92,78,90},{88,76,95,84},{90,85,88,92}};
	int i,j,sum;
	float avg;
	for(i=0;i<3;i++){
		sum=0;
		for(j=0;j<4;j++){
			sum+=classmarks[i][j];
		}
		avg = (float)sum/4;
		printf("Average marks for class %d is %.2f\n",i+1,avg);
	}
	return 0;
}
