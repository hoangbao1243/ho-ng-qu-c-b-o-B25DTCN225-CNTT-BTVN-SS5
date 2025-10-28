#include <stdio.h>

int main() {
    char c;

    
    printf("Nhap mot ky tu: ");
    scanf(" %c", &c); 


    if (c >= 'a' && c <= 'z') {

        char hoa = c - 32;
        printf("Ky tu hoa tuong ung: %c\n", hoa);
    } else if (c >= 'A' && c <= 'Z') {
        
        char thuong = c + 32;
        printf("Ky tu thuong tuong ung: %c\n", thuong);
    } else {
        
        printf("Khong phai chu cai.\n");
    }

    return 0;
}
