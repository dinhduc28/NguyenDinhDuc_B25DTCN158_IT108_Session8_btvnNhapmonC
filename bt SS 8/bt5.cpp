#include <stdio.h>
#include<math.h>
int main (){
	int arr[100];
	int a;
	do{
		printf("nhap so phan thu cua mang la:");
		scanf("%d",&a);
		if(a<0||a>100){
			printf("nhap lai nao !\n");
			
		}
	}while(a<0||a>100);
	for (int i =0 ;i<a;i++){
		do{
			printf("nhap so phan tu arr[%d]=",i);
			scanf("%d",&arr[i]);
			if(arr[i]%2==0){
				printf("nhap lai phai la so le !\n");
				
			}
		}while(arr[i]%2==0);
	}
	printf("mang vua nhap la :\n");
	for (int i=0;i<a;i++){
		printf("%5d",arr[i]);
	}

}

