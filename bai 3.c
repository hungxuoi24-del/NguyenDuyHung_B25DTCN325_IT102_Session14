#include<stdio.h>

int TinhTong(int a, int b){
	int tong = a + b;
	return tong;
}
int main(){
	int x, y , ket_qua;
	printf("Nhap so thu nhat: ");
	scanf("%d", &x);
	printf("Nhap so thu hai: ");
	scanf("%d", &y);
	ket_qua = TinhTong(x, y);
	printf("Tong cua hai so la: %d", ket_qua);
	
	return 0;
}
