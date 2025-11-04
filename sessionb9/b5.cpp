#include <stdio.h>
/*
	Viet chuong trinh nhap vao mang n phan tu nguyen. Sau do:
	1. Dem co bao nhieu so chan va bao nhieu so le
	2. In ra danh sach cac so chan le rieng biet
*/
int main() {
    //1. Khai bao bien
	int n,i;
    //2. Nhap vao so phan tu cua mang
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    int array[n];
    
    //3. Nhap vao cac phan tu cua mang
    for(i=0;i<n;i++){
        printf("array[%d]: ",i + 1);
        scanf("%d",&array[i]);
    }
    
    //4. Dem va luu cac so chan, so le
    int soChan[n], soLe[n];
    int demChan = 0, demLe = 0;
    
    for (i = 0; i < n; i++) {
        if (array[i] % 2 == 0) {
            // La so chan
            soChan[demChan] = array[i];
            demChan++;
        } else {
            // La so le
            soLe[demLe] = array[i];
            demLe++;
        }
    }
    
    //5.In danh sach so chan
    printf("\nCac so chan trong mang la: ");
    for(i = 0; i < demChan; i++){
        printf("%d ", soChan[i]);
    }
    
    //6.In danh sach so le
    printf("\nCac so le trong mang la: ");
    for(int i = 0; i < demLe; i++){
        printf("%d ",soLe[i]);
    }
    
    // In tong
    printf("\nTong so chan = %d\n",demChan);
    printf("Tong so le = %d\n",demLe);
    
    return 0;
}
