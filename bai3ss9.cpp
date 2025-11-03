#include <stdio.h>
int main() {
int n;
printf (" nhap so phan tu cua mang : "); 
scanf("%d", &n);


int arr[n];

for (int i = 0; i < n; i++) {
printf("nhap phan tu thu %d: ", i +1); 
scanf("%d", &arr[i]);
}

printf ("\ncac phan tu trong mang la: \n  "); 
 
for (int i = 0; i < n; i++) {
printf("%d ", arr[i]);
}
printf("\n");


return 0;
}
