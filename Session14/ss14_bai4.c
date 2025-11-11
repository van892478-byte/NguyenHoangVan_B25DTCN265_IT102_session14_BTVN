#include<stdio.h>

void total (int arr[], int n){
	
	for(int i = 0 ; i < n ;i++){
		printf("arr[%d] = %d \n",i,arr[i]);
	}
	
}

int main (){
	int n ;
	
	printf("Nhap so phan tu cua mang: ");
	scanf("%d",&n);
	
	int arr[n];
	
	for (int i = 0 ; i < n ; i++){
		printf("Nhap gia tri trong mang %d:",i);
		scanf ("%d",&arr[i]);
		
	}
	printf("Cac phan tu trong mang la: \n");
	total (arr,n);
	
	return 0 ;
}

