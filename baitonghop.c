#include <stdio.h> 
#include <time.h>  

int main() {
    
    int nam_sinh;
    float diem_trung_binh; 
    int nam_hien_tai;
    int tuoi;
    int nam_sinh_hop_le = 1; 
    time_t t = time(NULL);
    struct tm tm = *localtime(&t);
    nam_hien_tai = tm.tm_year + 1900;
    printf("Nhap nam sinh: ");
    scanf("%d", &nam_sinh);
    printf("Nhap diem trung binh: ");
    scanf("%f", &diem_trung_binh);
    printf("\n--- KET QUA KIEM TRA ---\n");
    printf("Thong tin nhap vao:\n");
    printf("  - Nam sinh: %d\n", nam_sinh);
    printf("  - Diem trung binh: %.1f\n", diem_trung_binh);
    printf("---------------------------\n");
    if (nam_sinh <= 1900 || nam_sinh > nam_hien_tai) {
        printf("Ket qua Nam sinh: Nam sinh khong hop le.\n");
        nam_sinh_hop_le = 0; 
    } else {
        printf("Ket qua Nam sinh: Nam sinh hop le.\n");
    }
    if (nam_sinh_hop_le == 1) { 
        tuoi = nam_hien_tai - nam_sinh;
        if (tuoi >= 18) {
            printf("Ket qua Tuoi: Da du 18 tuoi (Tuoi hien tai: %d)\n", tuoi);
        } else {
            printf("Ket qua Tuoi: Chua du 18 tuoi (Tuoi hien tai: %d)\n", tuoi);
        }
    }
    printf("Ket qua Hoc luc: ");
    if (diem_trung_binh < 5.0) {
        printf("Yeu\n");
    } else if (diem_trung_binh <= 6.4) {
        printf("Trung binh\n");
    } else if (diem_trung_binh <= 7.9) {
        printf("Kha\n");
    } else {
        printf("Gioi\n");
    }

    return 0;
}
