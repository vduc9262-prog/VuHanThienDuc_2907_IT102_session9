#include <stdio.h>
int main() {

    int a[] = {4, 2, 7, 4, 9, 2, 4, 5, 7, 4, 2, 9, 9, 2, 9};
    int n = sizeof(a) / sizeof(a[0]);

    int i, j;
    int max_count = 0;

    printf("Mang: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");

    for (i = 0; i < n; i++) {
        int dem = 0;
        for (j = 0; j < n; j++) {
            if (a[i] == a[j]) dem++;
        }
        if (dem > max_count) max_count = dem;
    }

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
