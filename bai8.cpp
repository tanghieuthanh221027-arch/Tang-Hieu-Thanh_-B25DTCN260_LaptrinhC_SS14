#include <stdio.h>
int isPerfect (int n){
	if(n <= 0){
		return 0 ;
	}
	int sum = 0 ;
	for(int i = 1 ; i <= n / 2 ; i++){
		if(n % i == 0)
			sum += i ;
	}
	if(sum == n)
		return 1 ; 
	else 
		return 0 ; 
}
int main (){
	int a , b ;
	printf("Nhap 2 so :");
	scanf("%d %d" , &a , &b);
	if(isPerfect(a) == 1)
		printf("%d la so hoan hao!" , a);
	else 
		printf("%d khong la so hoan hao!" , a);
	if(isPerfect(b) == 1)
		printf("%d la so hoan hao!" , b);
	else
		printf("%d khong la so hoan hao!" , b);
	return 0 ;
}
