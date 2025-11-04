#include<stdio.h>

int main(){
	//1. Khai bao bien
	int n, i;
	int array[n];
	//2. Yeu cau nguoi dung nhap vao mot so nguyen n (so phan tu cua mang)
	printf("Moi ban nhap vao mot so nguyen n: ");
	scanf("%d",&n);
	
	//3. Nhap vao tung phan tu cua mang mot chieu gom n phan tu
	printf("Nhap vao phan tu cua mang: \n");
	for(i=0;i<n;i++){
		printf("array[%d] = ",i,array[i]);
		scanf("%d",&array[i]);
	}
	//In ra toan bo phan tu trong mang
	printf("Cac phan tu trong mang la: \n");
	for(i=0;i<n;i++){
		printf("\t%d",array[i]);
	}
	return 0;
}
