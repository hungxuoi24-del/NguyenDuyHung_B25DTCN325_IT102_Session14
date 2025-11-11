#include <stdio.h>

int timMax(int arr[], int n) {
    int max = arr[0]; 
    int i;

    for (i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];  
        }
    }

    return max; 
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

    int soLonNhat = timMax(a, n);  

    printf("So lon nhat trong mang la: %d\n", soLonNhat);

    return 0;
}

