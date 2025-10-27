#include <stdio.h>

int main() {
    int chi_so_cu;
    int chi_so_moi;
    int so_dien_tieu_thu; 
    int don_gia;          
    long long tien_dien;

    printf("Nhap chi so dien cu (dau thang): ");
    scanf("%d", &chi_so_cu);

    printf("Nhap chi so dien moi (cuoi thang): ");
    scanf("%d", &chi_so_moi);

    so_dien_tieu_thu = chi_so_moi - chi_so_cu;

    if (so_dien_tieu_thu < 0) {
        printf("\nLoi: Chi so moi khong the nho hon chi so cu.\n");
        return 1; 
    }

    if (so_dien_tieu_thu < 50) {
        don_gia = 10000;
    } else if (so_dien_tieu_thu < 100) {
        don_gia = 15000;
    } else if (so_dien_tieu_thu < 150) {
        don_gia = 20000;
    } else if (so_dien_tieu_thu < 200) {
        don_gia = 25000;
    } else {
        don_gia = 30000;
    }
    tien_dien = (long long)so_dien_tieu_thu * don_gia;
    printf("\n--- HOA DON TIEN DIEN ---\n");
    printf("So dien tieu thu: %d kWh\n", so_dien_tieu_thu);
    printf("Don gia ap dung:   %d VND/kWh\n", don_gia);
    printf("So tien phai tra:  %lld VND\n", tien_dien);
    return 0; 
}
