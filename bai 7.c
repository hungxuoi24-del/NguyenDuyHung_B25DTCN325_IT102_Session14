#include <stdio.h>
#include <math.h>
int i;
int laSoNguyenTo(int n) {
    if (n < 2) {
        return 0; 
    }

    for (i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return 0; 
        }
    }
    return 1; 
}

int main() {
    int so;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &so);

    if (laSoNguyenTo(so)) {
        printf("%d la so nguyen to.\n", so);
    } else {
        printf("%d khong phai la so nguyen to.\n", so);
    }

    return 0;
}

