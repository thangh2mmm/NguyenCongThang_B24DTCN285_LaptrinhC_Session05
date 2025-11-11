
#include <stdio.h>

int main() {
    int m3, total = 0;
    scanf("%d", &m3);

    if (m3 > 50) {
        total += (m3 - 50) * 11000;
        m3 = 50;
    }
    if (m3 > 40) {
        total += (m3 - 40) * 10000;
        m3 = 40;
    }
    if (m3 > 30) {
        total += (m3 - 30) * 9000;
        m3 = 30;
    }
    if (m3 > 20) {
        total += (m3 - 20) * 8000;
        m3 = 20;
    }
    if (m3 > 10) {
        total += (m3 - 10) * 7000;
        m3 = 10;
    }
    total += m3 * 6000;

    printf("%d\n", total);
    return 0;
}

