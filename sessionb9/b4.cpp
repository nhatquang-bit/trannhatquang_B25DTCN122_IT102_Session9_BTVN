#include<stdio.h>
/*Viet chuong trinh yeu cau nguoi dung nhap vao so phan tu n va n gia tri so nguyen trong mang.Sau do:
	1. Tinh gia tri trung binh cua cac phan tu
	2. In ket qua ra man hinh	
*/
int main(){
	//1.Khai bao bien
	int n, i;
	int sum=0;
	//2.Nguoi dung nhap vao so phan tu 
	printf("Moi ban nhap vao so phan tu n: ");
	scanf("%d",&n);
	
	int array[n];
	
	//3.Nguoi dung nhap vao cac phan tu cua mang
	printf("Moi ban nhap vao cac phan tu cua mang: \n");
	for(i=0;i<n;i++){
		printf("array[%d] = ",i,array[i]);
		scanf("%d",&array[i]);
		sum = array[i] + sum;
	}
	//Tinh gia tri trung binh
	float average = (float)sum / n; //Ep kieu sum sang float	
	//In ket qua ra man hinh
	printf("Gia tri trung binh cua cac phan tu la: %.2f\n",average);
	
	return 0;
}
