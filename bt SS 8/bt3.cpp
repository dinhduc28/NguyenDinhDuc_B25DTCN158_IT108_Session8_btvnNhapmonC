#include <stdio.h>
#include<math.h>
int main (){
	int arr[100];
	int n ;
	int max, min;
	do {
		printf("nhap so phan thu cua mang la:");
		scanf("%d",&n);
		if(n<0||n>100){
			printf("nhap lai phan tu cua mang! \n");
		}
	}while(n<0||n>100);
	
	for (int i = 0 ;i<n;i++){
		printf("nhap phan tu arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	printf("mang vua nhap la :\n");
	for(int i= 0 ;i<n;i++){
		printf("%5d",arr[i]);
	}
	max =arr[0];
	min=arr[0];
	for (int i=1;i<n;i++){
		if (arr[i]>max){
			max=arr[i];
		}
		if(arr[i]<min){
			min=arr[i];
		}
	}
	printf("\nphan tu lon nhat la :%d\n",max);
	printf("phan tu be nhat la :%d\n",min);

}

