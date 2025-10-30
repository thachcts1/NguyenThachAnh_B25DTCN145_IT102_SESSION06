#include<stdio.h>
	int main(){
		int n, i, sum = 0;
			printf("Nhap 1 so nguyen duong N : ");
			scanf("%d",&n);
				if(n <= 0){
					printf("Vui long nhap so nguyen duong");
					return 0;				
				}for(i = 1 ; i <= n ; i++){
					sum += i;
				}
				printf("Tong : %d\n",sum);
		return 0;
	} 
