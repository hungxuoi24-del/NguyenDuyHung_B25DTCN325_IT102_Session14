#include <stdio.h>

int tinhTongMang(int arr[], int n) {
    int i, tong = 0;
    for (i = 0; i < n; i++) {
        tong += arr[i];  
    }
    return tong; 
}

int main() {
    int n, i;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    int ketQua = tinhTongMang(a, n);  

    printf("Tong cac phan tu trong mang la: %d\n", ketQua);

    return 0;
}

