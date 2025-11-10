#include <stdio.h>
int findMAX (int arr[] , int n ){
	int max = arr[0];
	for(int i = 0 ; i < n ; i++){
		if(arr[i] > max){
			max = arr[i] ;
		}
	}
	return max ;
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
	int max = findMAX(arr , n);
	printf("So lon nhat trong mang la : %d" , max);
	return 0 ; 
}
