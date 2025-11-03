#include <stdio.h>
int main (){
	int n;
	printf ("nhap vao 1 so phan tu");
	scanf ("%d",&n);
	
	int arr[n];
	for (int i=0; i<n;i++){
		printf ("arr[%d]=",i);
		scanf ("%d",&arr[i]);
	}
	int sum;
	for (int i=0;i<n; i++){
	 sum = sum + arr[100];
}
	float aver=sum / n;	
	printf ("tbc= %.2f",aver);
	}
