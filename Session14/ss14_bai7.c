#include<stdio.h>
#include<math.h>


int number(int n){
	if (n < 2)
	
	return 0;
	
	for(int i = 2 ; i <= sqrt(n) ; i++){
		if(n % i == 0)
		
		return 0;		
	}
	return 1;
}

int main(){
	
	int a ;
	printf("Nhap mot so nguyen: ");
	scanf("%d",&a);
	
	if (number(a) == 1){
		printf("\n%d La so nguyen to \n",a);
	}
	if (number(a) != 1) {
		printf("\n%d Khong phai so nguyen to \n",a);
	}
	
	return 0;
}



