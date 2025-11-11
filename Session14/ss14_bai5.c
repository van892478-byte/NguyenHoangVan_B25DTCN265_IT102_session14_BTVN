#include<stdio.h>

int factorial(int n){
	int core = 1;
	for (int i = 1 ; i <= n ; i++){
		core *= i;
	}
	
	return core ;
}

int main (){
	
	int a ;
	printf("Nhap so nguyen: ");
	scanf("%d",&a);
	
	int total = factorial(a);
	printf("Giai thua cua %d la: %d \n",a,total);
	
	
	return 0;
}

