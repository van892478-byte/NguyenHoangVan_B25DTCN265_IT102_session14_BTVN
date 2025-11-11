#include <stdio.h>


int greatest_common_wish(int a, int b) {
	
    while (a != b) { 
        if (a > b)
            a = a - b;
        else
            b = b - a;
    }
    return a; 
}

int main() {
    int a, b;

    	printf("Nhap so nguyen a: ");
    	scanf("%d", &a);
    	printf("Nhap so nguyen b: ");
    	scanf("%d", &b);

    int total = greatest_common_wish(a, b);

    printf("Uoc chung lon nhat cua %d va %d la: %d\n", a, b, total);

    return 0;
}

