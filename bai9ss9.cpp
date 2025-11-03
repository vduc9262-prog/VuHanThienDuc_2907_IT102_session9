#include <stdio.h>
int main() {

    int a[] = {4, 2, 7, 4, 9, 2, 4, 5, 7, 4, 2};
    int n = sizeof(a) / sizeof(a[0]);
    int i, j;
    int max_count = 0;
    int phan_tu_max = -1;

    printf("Mang da khai bao: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    for (i = 0; i < n; i++) {
        int dem = 0;
        for (j = 0; j < n; j++) {
            if (a[i] == a[j]) {
                dem++;
            }
        }

        if (dem > max_count) {
            max_count = dem;
            phan_tu_max = a[i];
        }

    }

    printf("\nPhan tu xuat hien nhieu nhat: %d\n", phan_tu_max);
    printf("So lan xuat hien: %d\n", max_count);

    return 0;
}
