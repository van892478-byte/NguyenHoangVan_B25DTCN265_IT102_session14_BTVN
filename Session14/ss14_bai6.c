#include<stdio.h>

int max(int arr[],int n){
	int max = arr[0];
	for (int i = 1 ; i < n ; i++){
		if(arr[i] > max){
			max = arr[i];
		}
	}
	return max ;
}

int main (){
	
	int a;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d",&a);
	
	int arr[a];
	for (int i = 0 ; i < a ; i++){
		printf("Nhap gia tri cua mang arr[%d] = ",i);
		scanf("%d",&arr[i]);
		
	}
	
	int total = max (arr ,a);
	printf("So lon nhat co trong mang la: %d \n",total);
	
	return 0;
}
