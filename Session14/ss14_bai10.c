#include <stdio.h>

void enter_number(int arr[], int *n);
void array_number(int arr[], int n);
void add_number(int arr[], int *n);
void fix_number(int arr[], int n);
void del_number(int arr[], int *n);
void arrange_number(int arr[], int n);
void search_number(int arr[], int n);

int main() {
    int arr[100];
    int n , choice;
	int flag = 0;

    do {
        printf("\n========================================================== MENU ========================================================\n");
        printf("1. Nhap so phan tu va gia tri cac phan tu\n");
        printf("2. In ra cac phan tu\n");
        printf("3. Them mot phan tu vao vi tri chi dinh\n");
        printf("4. Sua mot phan tu o vi tri chi dinh\n");
        printf("5. Xoa mot phan tu o vi tri chi dinh\n");
        printf("6. Sap xep cac phan tu\n");
        printf("7. Tim kiem phan tu\n");
        printf("8. Thoat\n");
        printf("========================================================================================================================\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                enter_number(arr, &n);
                flag = 1;
                break;

            case 2:
                if (flag == 0) {
                    printf("\nVui long nhap mang truoc!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
                    break;
                }
                array_number(arr, n);
                break;

            case 3:
                if (flag == 0) {
                    printf("\nVui long nhap mang truoc!!!!!!!!!!!\n");
                    break;
                }
                add_number(arr, &n);
                break;

            case 4:
                if (flag == 0) {
                    printf("\nVui long nhap mang truoc!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
                    break;
                }
                fix_number(arr, n);
                break;

            case 5:
                if (flag == 0) {
                    printf("\nVui long nhap mang truoc!!!!!!\n");
                    break;
                }
                del_number(arr, &n);
                break;

            case 6:
                if (flag == 0) {
                    printf("\nVui long nhap mang truoc!!!!!\n");
                    break;
                }
                arrange_number(arr, n);
                break;

            case 7:
                if (flag == 0) {
                    printf("\nVui long nhap mang truoc!!!!!!!!!!!!!!!!!!!!!!!!\n");
                    break;
                }
                search_number(arr, n);
                break;

            case 8:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);

    return 0;
}

void enter_number(int arr[], int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
}

void array_number(int arr[], int n) {
    for (int i = 0; i < n; i++){
	
        printf("arr[%d] = %d \n",i, arr[i]);
	}
}

void add_number(int arr[], int *n) {
    int pos, value;
    printf("Nhap vi tri muon them (0 -> %d): ", *n);
    scanf("%d", &pos);
    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap gia tri muon them: ");
    scanf("%d", &value);
    for (int i = *n; i > pos; i--){
	
        arr[i] = arr[i - 1];
    arr[pos] = value;
    (*n)++;
    printf("Da them thanh cong!!!!!\n");
	}
}


void fix_number(int arr[], int n) {
    int pos, value;
    printf("Nhap vi tri muon sua (0 -> %d): ", n - 1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!!!!\n");
        return;
    }
    printf("Nhap gia tri moi: ");
    scanf("%d", &value);
    arr[pos] = value;
    printf("Da sua thanh cong!!!!!\n");
}

void del_number(int arr[], int *n) {
    int pos;
    printf("Nhap vi tri muon xoa (0 -%d): ", *n - 1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++)
        arr[i] = arr[i + 1];
    (*n)--;
    printf("Da xoa thanh cong!\n");
}

void arrange_number(int arr[], int n) {
    int a, temp;
    printf("1. Giam dan\n");
    printf("2. Tang dan\n");
    printf("Nhap lua chon: ");
    scanf("%d", &a);
    if (a == 1) {
        for (int i = 0; i < n - 1; i++)
            for (int j = i + 1; j < n; j++)
                if (arr[i] < arr[j]) {
                    temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                }
    } else if (a == 2) {
        for (int i = 0; i < n - 1; i++)
            for (int j = i + 1; j < n; j++)
                if (arr[i] > arr[j]) {
                    temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                }
    } else printf("Lua chon khong hop le!\n");
    printf("Da sap xep xong!\n");
}

void search_number(int arr[], int n) {
    int a, value, flag07 = 0;
    printf("1. Tuyen tinh\n");
    printf("2. Nhi phan (mang phai tang dan)\n");
    printf("Nhap lua chon: ");
    scanf("%d", &a);
    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);

    if (a == 1) {
        for (int i = 0; i < n; i++) {
            if (arr[i] == value) {
                printf("Tim thay %d tai vi tri %d\n", value, i);
                flag07 = 1;
                break;
            }
        }
    } else if (a == 2) {
        int left = 0, right = n - 1, mid;
        while (left <= right) {
            mid = (left + right) / 2;
            if (arr[mid] == value) {
                printf("Tim thay %d tai vi tri %d\n", value, mid);
                flag07 = 1;
                break;
            } else if (arr[mid] < value){
			
                left = mid + 1;
            }else{
                right = mid - 1;
        	}
        }
    }
    if (flag07 = 0) {
	printf("Khong tim thay %d trong mang!!!!!!!!!\n", value);
	}
}

