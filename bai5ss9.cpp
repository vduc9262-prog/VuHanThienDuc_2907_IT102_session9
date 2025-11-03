#include <stdio.h>
int main() {
    int n, i;
    int a[100];
    int chan = 0, le = 0;

    printf("Nhap so phan tu cua mang: ");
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

    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0)
            chan++;
        else
            le++;
    }

    printf("\n=== KET QUA ===\n");
    printf("So luong so chan: %d\n", chan);
    printf("So luong so le: %d\n", le);

    printf("\nDanh sach so chan: ");
    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            printf("%d ", a[i]);
        }
    }

    printf("\nDanh sach so le: ");
    for (i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {
            printf("%d ", a[i]);
        }
    }
    printf("\n");

    return 0;
}
