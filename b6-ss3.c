#include <stdio.h>

int main() {
    float day, cao, dientich;

    printf("Nhap do dai canh day cua tam giac: ");
    scanf("%f", &day);

    printf("Nhap chieu cao cua tam giac: ");
    scanf("%f", &cao);

    dientich = 0.5 * day * cao;

    printf("Dien tich tam giac la: %.2f\n", dientich);

    return 0;
}


