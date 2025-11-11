
#include <stdio.h>

int main() {
    float thuNhap, thuePhaiDong;

    printf("Nhap muc thu nhap 1 thang (trieu dong): ");
    scanf("%f", &thuNhap);

    if (thuNhap <= 5)
        thuePhaiDong = thuNhap * 5 / 100;
    else if (thuNhap <= 10)
        thuePhaiDong = thuNhap * 10 / 100;
    else
        thuePhaiDong = thuNhap * 15 / 100;

    printf("So thue thu nhap phai dong: %.2f trieu dong", thuePhaiDong);

    return 0;
}


