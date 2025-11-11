#include <stdio.h>


long long tinhGiaiThua(int n) {
    long long ketQua = 1;
    int i;

    for (i = 1; i <= n; i++) {
        ketQua *= i;  
    }

    return ketQua;  
}

int main() {
    int so;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);

    long long kq = tinhGiaiThua(so);

    printf("Giai thua cua %d la: %lld\n", so, kq);

    return 0;
}

