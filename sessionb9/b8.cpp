#include <stdio.h>

// Ham kiem tra so nguyen to
int laSoNguyenTo(int n) {
    // Neu n < 2 thi khong phai so nguyen to
    if (n < 2) {
        return 0;  // Khong phai so nguyen to
    }
    
    // Kiem tra tu 2 den can bac 2 cua n
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0;  // Khong phai so nguyen to
        }
    }
    
    return 1;  // La so nguyen to
}

int main() {
    int n;
    
    // Buoc 1: Nhap so phan tu
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    // Kiem tra n hop le
    if (n <= 0) {
        printf("So phan tu phai lon hon 0!\n");
        return 1;
    }
    
    int arr[n];
    
    // Buoc 2: Nhap cac phan tu vao mang
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    // Buoc 3: Tim va tinh tong cac so nguyen to
    int tong = 0;
    int dem = 0;  // Dem so luong so nguyen to
    
    printf("\nCac so nguyen to trong mang la: ");
    for (int i = 0; i < n; i++) {
        if (laSoNguyenTo(arr[i]) == 1) {
            printf("%d ", arr[i]);
            tong = tong + arr[i];
            dem++;
        }
    }
    
    // Buoc 4: In ket qua
    printf("\nTong cac so nguyen to = %d\n", tong);
    
    return 0;
}
