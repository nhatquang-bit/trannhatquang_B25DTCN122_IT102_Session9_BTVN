#include <stdio.h>
/*
	Viet chuong trinh nhap vao mang n phan tu nguyên và n giá tri so nguyên trong mang.
	Sau do nhap vào mot giá tri can tim x.
	Kiem tra xem x co xuat hien trong mang hay không và in vi tri cua nó (neu co).
*/
int main(){
	//1. Khai bao bien
    int n, x;
    int i;
    //2. Nhap vao so phan tu 
    printf("Nhap so phan tu n: ");
    scanf("%d",&n);
    
    int array[n];
    
    //3. Nhap cac phan tu vao mang
    printf("Nhap cac phan tu vao mang:\n",n);
    for(i=0;i<n;i++){
        printf("array[%d]: ",i);
        scanf("%d",&array[i]);
    }
    //Nhap vao gia tri can tim
    printf("\nNhap gia tri x can tim: ");
    scanf("%d",&x);
    
    //Tim kiem x trong mang
    int found=0;  //Danh dau co tim thay hay khong
    
    printf("\nKET QUA TIM KIEM\n");
    for(i=0;i<n;i++){
        if(array[i]==x){
            printf("Tim duoc %d tai vi tri [%d]\n",x,i);
            found=1;  //Danh dau da tim thay
        }
    }
    if(found==0){
        printf("Khong tim thay %d trong mang\n",x);
    }
    
    return 0;
}
