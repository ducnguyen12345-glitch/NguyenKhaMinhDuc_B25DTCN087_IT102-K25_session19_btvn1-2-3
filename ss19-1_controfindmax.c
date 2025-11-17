#include <stdio.h>
int findMax(int *arr, int n) {
	int max = *arr; 
	for(int i=0; i<n; i++) {
		if(*(arr+i)>max) {
			max = *(arr+i);
		}
	}
	return max;
}
int main(){
	int n;
	printf("Nhap phan tu n: ");
	scanf("%d", &n);
	
	int arr[n];
	printf("Nhap phan tu: ");
	for(int i=0; i<n; i++) {
		scanf("%d", &arr[i]);
	}
	
	printf("Phan tu lon nhat: %d", findMax(arr,n));
	return 0;
}

