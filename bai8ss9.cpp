#include <stdio.h>
#include <math.h>

int laSoNguyenTo(int num) {
    if (num < 2) return 0;
    if (num == 2) return 1; 
    if (num % 2 == 0) return 0; 

    for (int i = 3; i <= sqrt(num); i += 2) {
        if (num % i == 0) return 0;
    }
    return 1;
}

int main() {
    int n, i;
    int a[100];
    int tong = 0;

    printf("Nhap so phan tu cua mang (n): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("So phan tu khong hop le! (1 <= n <= 100)\n");
        return 1;
    }

    printf("Nhap %d phan tu nguyen:\n", n);
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("\nCac so nguyen to trong mang: ");
    for (i = 0; i < n; i++) {
        if (laSoNguyenTo(a[i])) {
            printf("%d ", a[i]);
            tong += a[i];
        }
    }

    printf("\nTong cac so nguyen to: %d\n", tong);

    return 0;
}
