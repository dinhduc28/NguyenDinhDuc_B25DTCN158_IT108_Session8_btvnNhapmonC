#include <stdio.h>
#include<math.h>
int main (){
	int arr[100];
	int n ;
	int dem = 0 ;
	do{
		printf("nhap so phan tu cua mang :");
		scanf("%d",&n);
		if(n<0||n>100){
			printf("nhap lai so phan thu cua mang \n");
			
		}
	}while (n<0||n>100);
	for(int i=0;i<n;i++){
		printf("nhap phan tu arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	printf("mang vua nhap la :\n");
	for (int i =0 ;i<n;i++){
		printf("%5d",arr[i]);
	}
	printf("\n các phan tu so chan trong mang la:\n");
	for(int i =0 ;i<n;i++){
		if(arr[i]%2==0){
			printf("%5d",arr[i]);
			dem++;
			
		}
	}
	if(dem==0){
		printf("\n mang khong chua so chan ");
	}

}

