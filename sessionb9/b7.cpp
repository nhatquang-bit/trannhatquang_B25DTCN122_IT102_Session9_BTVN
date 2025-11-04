#include <stdio.h>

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
    
    // Buoc 3: Dao nguoc mang
    // Dung 2 chi so i va j
    // i bat dau tu 0, j bat dau tu n-1
    // Hoan doi a[i] va a[j], roi tang i, giam j
    int i = 0;
    int j = n - 1;
    
    while (i < j) {
        // Hoan doi a[i] va a[j]
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        
        // Tang i, giam j
        i++;
        j--;
    }
    
    // Buoc 4: In mang sau khi dao nguoc
    printf("\nMang sau khi dao nguoc: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    return 0;
}
