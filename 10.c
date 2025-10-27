#include <stdio.h> 

int main() {
    int a, b, c;
    int tam;
    printf("Nhap so nguyen thu nhat: ");
    scanf("%d", &a);

    printf("Nhap so nguyen thu hai: ");
    scanf("%d", &b);

    printf("Nhap so nguyen thu ba: ");
    scanf("%d", &c);
    if (a > b) {
        tam = a; 
        a = b;  
        b = tam; 
    }
    if (a > c) {
        tam = a;
        a = c;
        c = tam;
    }
    if (b > c) {
        tam = b;
        b = c;
        c = tam;
    }
    printf("Thu tu sap xep tu nho den lon la: %d, %d, %d\n", a, b, c);
return 0;
}
