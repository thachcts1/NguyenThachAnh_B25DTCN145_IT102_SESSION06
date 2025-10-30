#include<stdio.h>
	int main(){
		int n;
			printf (" nhap gia tri ");
			scanf ("%d",&n);
			if(n<1 && n>10){
				printf(" gia tri khong hop le");
				return 0;
			}
		
    for (int i = 1; i <= 10; i++) {
        	printf("%d x %d = %d\n", n, i, n * i);
		}
		return 0;
		
	}

