
#include <stdio.h>



int so1 = 0, so2 = 0, so3 = 0;
int da_nhap_so = 0; 


void nhap3so() {
    printf("Nhap so thu nhat: ");
    scanf("%d", &so1);
    printf("Nhap so thu hai: ");
    scanf("%d", &so2);
    printf("Nhap so thu ba: ");
    scanf("%d", &so3);
    da_nhap_so = 1;
    printf("Da nhap 3 so thanh cong!\n");
}


int  tong3so() {
    if (!da_nhap_so) {
        printf("Vui long nhap 3 so truoc!\n");
        return 0  ;
    }
    int tong = so1 + so2 + so3;
    printf("Tong 3 so = %d\n", tong);
}


int  trungBinhCong() {
    if (!da_nhap_so) {
        printf("Vui long nhap 3 so truoc!\n");
        return 0 ;
    }
    float tbc = (so1 + so2 + so3) / 3.0;
    printf("Trung binh cong = %.2f\n", tbc);
}


int  soNhoNhat() {
    if (!da_nhap_so) {
        printf("Vui long nhap 3 so truoc!\n");
        return 0 ;
    }
    int min = so1;
    if (so2 < min) min = so2;
    if (so3 < min) min = so3;
    printf("So nho nhat = %d\n", min);
}


int  soLonNhat() {
    if (!da_nhap_so) {
        printf("Vui long nhap 3 so truoc!\n");
        return 0 ;
    }
    int max = so1;
    if (so2 > max) max = so2;
    if (so3 > max) max = so3;
    printf("So lon nhat = %d\n", max);
}


int hienMenu() {

    printf("1. Nhap 3 so\n");
    printf("2. Tong 3 so\n");
    printf("3. Trung binh cong 3 so\n");
    printf("4. So nho nhat\n");
    printf("5. So lon nhat\n");
    printf("6. Thoat\n");
    printf("Chon chuc nang: ");
}

int main() {
    int chon;
    do {
        hienMenu();
        scanf("%d", &chon);


        switch (chon) {
            case 1:
                nhap3so();
                break;
            case 2:
                tong3so();
                break;
            case 3:
                trungBinhCong();
                break;
            case 4:
                soNhoNhat();
                break;
            case 5:
                soLonNhat();
                break;
            case 6:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le, vui long chon lai!\n");
        }

    } while (chon != 6);

    return 0;
}
 

