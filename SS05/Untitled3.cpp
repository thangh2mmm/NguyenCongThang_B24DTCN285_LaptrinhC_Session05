
#include <stdio.h>

int main() {
    int tuoi;
    float giaVe = 20000, giaPhaiTra;

    printf("Nhap tuoi hanh khach: ");
    scanf("%d", &tuoi);

    if (tuoi < 0) {
        printf("Loi: tuoi khong hop le!");
        return 0;
    }

    if (tuoi < 6)
        giaPhaiTra = 0;
    else if (tuoi <= 18)
        giaPhaiTra = giaVe * 0.5;
    else if (tuoi <= 60)
        giaPhaiTra = giaVe;
    else
        giaPhaiTra = giaVe * 0.7;

    printf("So tien ve phai tra: %.0f VND", giaPhaiTra);

    return 0;
}


