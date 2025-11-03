#include <stdio.h>
int main() {
    // M?NG M?I: 4, 2, 9 ð?u xu?t hi?n 4 l?n
    int a[] = {4, 2, 7, 4, 9, 2, 4, 5, 7, 4, 2, 9, 9, 2, 9};
    int n = sizeof(a) / sizeof(a[0]);

    int i, j;
    int max_count = 0;

    // In m?ng
    printf("Mang: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    // T?m max_count
    for (i = 0; i < n; i++) {
        int dem = 0;
        for (j = 0; j < n; j++) {
            if (a[i] == a[j]) dem++;
        }
        if (dem > max_count) max_count = dem;
    }

    // In T?T C? ph?n t? có t?n su?t = max_count
    printf("\nPhan tu xuat hien nhieu nhat (tan suat %d): ", max_count);
    int da_in[100] = {0};
    for (i = 0; i < n; i++) {
        int dem = 0;
        for (j = 0; j < n; j++) {
            if (a[i] == a[j]) dem++;
        }
        if (dem == max_count && !da_in[i]) {
            printf("%d ", a[i]);
            for (j = i; j < n; j++) {
                if (a[j] == a[i]) da_in[j] = 1;
            }
        }
    }
    printf("\n");

    return 0;
}
