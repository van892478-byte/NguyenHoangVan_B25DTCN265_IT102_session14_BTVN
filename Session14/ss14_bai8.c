#include <stdio.h>

int number(int n) {
    int sum = 0;

    if (n <= 0)
        return 0; 

    for (int i = 1; i <= n / 2; i++) {
        if (n % i == 0)
            sum += i;
    }

    if (sum == n)
        return 1; 
    else
        return 0; 
}

int main() {
    int a, b;

    	printf("Nhap so nguyen a: ");
    	scanf("%d", &a);
    	printf("Nhap so nguyen b: ");
    	scanf("%d", &b);

    if (number(a)){
	
        printf("%d la so hoan hao.\n", a);
    }else
    
        printf("%d khong phai so hoan hao.\n", a);

    if (number(b)){
    	
        printf("%d la so hoan hao.\n", b);
    }else
    
        printf("%d khong phai so hoan hao.\n", b);

    return 0;
}

