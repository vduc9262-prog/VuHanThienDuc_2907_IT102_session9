#include <stdio.h>
int main() {
    int n, i, j, temp;
    int a[100];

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

    printf("\nMang truoc khi dao nguoc: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    i = 0;
    j = n - 1;

    while (i < j) {
     
        temp = a[i];
        a[i] = a[j];
        a[j] = temp;

        i++;
        j--;
    }

    printf("\nMang sau khi dao nguoc:  ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
