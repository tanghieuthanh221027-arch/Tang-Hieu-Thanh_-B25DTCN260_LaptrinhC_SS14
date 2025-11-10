#include <stdio.h>
int sum(int a , int b){
	int result = a + b ;
	return result;
} 
int main (){
	int result = sum(1,2);
	printf("Tong = %d" , result);
	return 0 ;
}
