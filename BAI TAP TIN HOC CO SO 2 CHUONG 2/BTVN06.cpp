#include <stdio.h> 

int main() {
    int so;
    int tong = 0;
    int dem = 0;
    double trung_binh = 0.0;
    do {
        printf("Nhap so: ");
        scanf("%d", &so);
        if (so != 0) {
            tong += so;
            dem++;
        }
    } while (so != 0);
    if (dem > 0) {
        trung_binh = (double)tong / dem;
    }
    printf("Tong: %d\n", tong);
    printf("Trung binh: %.1f\n", trung_binh);

    return 0;
}
