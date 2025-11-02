#include <stdio.h>
#include<math.h>
int main (){
	int arr[100];
	int a;
	do{
		printf("nhap so phan tu cua mang la :");
		scanf("%d",&a);
		if(a<0||a>100){
			printf("nhap lai phan thu cua mang !\n");
		}
	}while(a<0||a>100);
	for(int i = 0 ;i<a;i++){
		printf("nhap phan thu arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	printf("mang vua nhap la :\n");
	for(int i =0;i<a;i++){
		printf("%5d",arr[i]);
	}
	for (int i = 0 ;i<a;i++){
		if (arr[i]%2==0){
			arr[i]+=2;
		}else{
			arr[i]+=3;
		}
	}
	printf("\nmang sau khi thay doi la :\n");
	for (int i =0 ;i<a;i++){
		printf("%5d",arr[i]);
	}

}

