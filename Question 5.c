#include <stdio.h>
int main(){
int temp[4][4]={{12, 15, 10, 9},{11, 8, 12, 13},{14, 13, 9, 7},{16, 11, 10, 8}};
int cold,i,j;
int tem;
printf("Cold spots found:\n");
for(i=0;i<4;i++){
	for(j=0;j<4;j++){
		cold=1;
		tem=temp[i][j];
		if(i>0 && temp[i-1][j]<tem){
			cold=0;
			continue;
		}
		if(i<3 && temp[i+1][j]<tem){
			cold=0;
			continue;	
		}
		if(j>0 && temp[i][j-1]<tem){
			cold=0;
			continue;
		}
		if(j<3 && temp[i][j+1]<tem){
			cold=0;
			continue;	
		}
		if(cold==1){
			printf("- At position (%d,%d) with temperature %d°C\n",i+1,j+1,tem);
		}
		}
	}
	return 0;
}
