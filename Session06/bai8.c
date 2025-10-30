
#include<stdio.h>
	int main (){
		int so1, so2 ;
			printf(" nhap so nguyen thu nhat ");
			 	scanf ("%d",&so1);
			 	
			printf(" nhap so nguyen thu hai ");
				scanf ("%d", & so2);
		
		if( so1<0 && so2<0){
			printf(" vui long nhap so nguyen duong");
				return 0;
		}
		int  a =so1, b=so2  ;
		while (b != 0) {
        int r = a% b;
        a = b;
        b = r;
    }
         int BCNN = (so1 * so2) / a;
         printf("Uoc chung lon nhat (BCNN) cua %d va %d la: %d\n", so1, so2, BCNN);
			
		return 0;
		
	}

