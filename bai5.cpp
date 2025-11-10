#include <stdio.h>
int findResult (int a){
	int result = 1 ;
	for(int i = 1 ; i <= a ; i++){
		result *= i ;
	}
	return result ;
}
int main (){
	int a ;
	printf("Nhap so :");
	scanf("%d" , &a);
	int result = findResult(a);
	printf("Giai thua cua %d = %d" , a , result);
	return 0 ; 
}
