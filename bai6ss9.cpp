#include <stdio.h>
int main() {
    int n, x, i;
    int a[100];
    int tim_thay = 0; 
 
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
    printf("\nNhap gia tri can tim x: ");
    scanf("%d", &x);

    printf("\n=== KET QUA TIM KIEM ===\n");
    printf("Tim kiem x = %d trong mang:\n", x);

    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("Tim thay x tai vi tri: a[%d]\n", i);
            tim_thay = 1; 
        }
    }

    if (tim_thay == 0) {
        printf("Khong tim thay %d trong mang.\n", x);
    }

    return 0;
}

