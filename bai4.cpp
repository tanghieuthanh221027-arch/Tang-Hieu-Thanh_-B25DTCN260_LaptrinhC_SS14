#include <stdio.h>
void printArr(int arr[] , int n){
	printf("Cac phan tu trong mang la : ");
	for(int i = 0 ; i < n ; i++){
		printf("%d" , arr[i]);
	}
}
int main (){
	int n ; 
	printf("Nhap so luong phan tu trong mang :");
	scanf("%d" , &n);
	int arr[n];
	for(int i = 0 ; i < n ;i++){
		printf("arr[%d] = " , i );
		scanf("%d" , &arr[i]);
	}
	printArr(arr , n);
	return 0 ; 
}

