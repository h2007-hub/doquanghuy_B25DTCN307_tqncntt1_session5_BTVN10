#include <stdio.h>

int main() {
    int soKwh, loai;
    double tienBacThang = 0, phuPhi = 0, tongTien = 0;

    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%d", &soKwh);

    printf("Nhap loai ho tieu dung (1: gia dinh, 2: kinh doanh, 3: san xuat): ");
    scanf("%d", &loai);

    if (soKwh <= 50) {
        tienBacThang = soKwh * 1500;
    } else if (soKwh <= 100) {
        tienBacThang = 50 * 1500
                     + (soKwh - 50) * 2000;
    } else if (soKwh <= 200) {
        tienBacThang = 50 * 1500
                     + 50 * 2000
                     + (soKwh - 100) * 2500;
    } else { 
        tienBacThang = 50 * 1500
                     + 50 * 2000
                     + 100 * 2500
                     + (soKwh - 200) * 3000;
    }

    if (loai == 1) {            
        phuPhi = tienBacThang * 0.05;
    } else if (loai == 2) {     
        phuPhi = tienBacThang * 0.10;
    } else if (loai == 3) {     
        phuPhi = tienBacThang * 0.08;
    } else {
        printf("Loai ho tieu dung khong hop le!\n");
        return 0;
    }

    tongTien = tienBacThang + phuPhi;

    printf("Tien dien bac thang: %.0f VND\n", tienBacThang);
    printf("Phu phi: %.0f VND\n", phuPhi);
    printf("Tong tien dien phai tra: %.0f VND\n", tongTien);

    return 0;
}

