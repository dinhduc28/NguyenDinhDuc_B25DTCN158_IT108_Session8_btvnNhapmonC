#include <stdio.h>
#include<math.h>
int main (){
	int a[100][100];
	int row,culumn; // hangf ,cootj
	do{
		printf("nhap row:");
		scanf("%d",&row);
		printf("nhap culumn:");
		scanf("%d",&culumn);
		if(row<=0|| culumn<=0||row>100||culumn>100){
			printf("nhap lai !\n");
		}
	}while(row<=0|| culumn<=0||row>100||culumn>100);
	for (int i =0;i<row;i++){
		for (int j =0;j<culumn;j++){
			printf("nhap phan tu a[%d][%d]=",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	printf("\n mang 2 chieu la:\n");
	for (int i =0 ;i<row;i++){
		for (int j = 0 ;j<culumn;j++){
			printf("%5d",a[i][j]);
		}
		printf("\n");
	}
	printf("\n cac phan tu nam tren duong bien la:\n ");
	for (int i=0;i<row;i++){
		for(int j =0 ;j<culumn;j++){
			if(i==0||i==row-1||j==0||j==culumn-1){
				printf("%5d",a[i][j]);
			}else{
				printf("    ");
			}
		}
		printf("\n");
	}
	
	

}

