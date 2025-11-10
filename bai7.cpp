#include <stdio.h>
int isPrime (int n){
	if(n < 2){
		return 0 ; 
	}
	for(int i = 2 ; i * i <= n ; i++){
		if(n % i == 0){
			return 0 ; 
		}
	}
	return 1 ; 
}
int main (){
	int n ; 
	printf("Nhap so : ");
	scanf("%d" , &n );
	if(isPrime(n) == 1)
		printf("So %d la so nguyen to" , n);
	else 
		printf("So %d khong la so nguyen to" , n);
	return 0 ; 
}
