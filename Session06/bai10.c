
#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Nhap vao mot so nguyen bat ky: ");
    scanf("%d", &n);


    if (n < 0) {
        printf("- ");
        n = -n;
    }

 
    if (n == 0) {
        printf("0\n");
        return 0;
    }

  
    int temp = n;
    int divisor = 1;
    while (temp >= 10) {
        temp /= 10;
        divisor *= 10;
    }

    printf("Cac chu so tu trai sang phai la: ");
    while (divisor > 0) {
        int digit = n / divisor;
        printf("%d ", digit);
        n %= divisor;
        divisor /= 10;
    }

    printf("\n");
    return 0;
}


