#include <stdio.h>

int main() {
    float a, b, ketQua;
    char toanTu;

    // Nh?p hai s? th?c
    printf("Nhap a: ");
    scanf("%f", &a);
    printf("Nhap b: ");
    scanf("%f", &b);

    
    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &toanTu); 

    
    switch(toanTu) {
        case '+':
            ketQua = a + b;
            printf("Ket qua: %f", ketQua);
            break;
        case '-':
            ketQua = a - b;
            printf("Ket qua: %f", ketQua);
            break;
        case '*':
            ketQua = a * b;
            printf("Ket qua: %f", ketQua);
            break;
        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0");
            } else {
                ketQua = a / b;
                printf("Ket qua: %f", ketQua);
            }
            break;
        default:
            printf("Loi: Toan tu khong hop le\n");
    }

    return 0;
}
