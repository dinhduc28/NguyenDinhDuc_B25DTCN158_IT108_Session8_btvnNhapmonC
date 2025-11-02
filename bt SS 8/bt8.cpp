#include <stdio.h>
#include <math.h>

int laSoNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int arr[100];
    int n;

    
    do {
        printf("Nhap so phan tu cua mang (1-100): ");
        scanf("%d", &n);
        if (n <= 0 || n > 100)
            printf("So phan tu khong hop le, vui long nhap lai!\n");
    } while (n <= 0 || n > 100);

    
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    
    printf("\nCac phan tu la so nguyen to trong mang: ");
    int dem = 0;
    for (int i = 0; i < n; i++) {
        if (laSoNguyenTo(arr[i])) {
            printf("%d ", arr[i]);
            dem++;
        }
    }

    if (dem == 0)
        printf("Mang khong co so nguyen to nao!");

    printf("\n");
    return 0;
}

