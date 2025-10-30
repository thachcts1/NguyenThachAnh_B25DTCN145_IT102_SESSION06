
#include<stdio.h>
	int main(){
		int so1, so2, chon;
			printf(" nhap so ");
			scanf("%d",&so1);
			printf(" nhap so ");
			scanf("%d",&so2);
		do {
      
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", & chon);
        
		switch (chon) {
            case 1:
                printf("Tong = %d\n", so1 + so2);
                break;
            case 2:
                printf("Hieu = %d\n", so1 - so2);
                break;
            case 3:
                printf("Tich = %d\n", so1 *so2);
                break;
            case 4:
                if (so2 = 0)
                    printf("Thuong = %d\n", so1 /so2);
                else
                    printf("Loi: Khong the chia cho 0!\n");
                break;
            case 5:
                printf("Dang thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le, vui long nhap lai!\n");
        }

    } while (chon != 5);
		
		return 0;
	}

