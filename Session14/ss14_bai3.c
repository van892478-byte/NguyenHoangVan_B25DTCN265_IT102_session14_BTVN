#include <stdio.h>

int total(int a, int b) {
		
    return a + b;
}

int main() {
    int a, b;
    printf("Nhap a: ");
    scanf(" %d", &a);
	printf("Nhap b:");
	scanf("%d", &b);
	
    int sum = total(a,b);
    
    printf("Tong hai so la: %d\n", sum);

    return 0;
}

