#include <stdio.h>

int main() {
    // 1. Khai bao va khoi tao bien so nguyen
    int number = 12345;
    int original_number = number; // Giu lai gia tri ban dau de in ra man hinh
    
    // 2. Khai bao bien luu tong cac chu so
    int sum_of_digits = 0;
    
    // Khai bao bien de luu tung chu so
    int digit;

    // 3. Su dung vong lap while va toan tu % / de tach tung chu so va tinh tong
    while (number > 0) {
        // Lay chu so cuoi cung (chia lay du cho 10)
        digit = number % 10; 
        
        // Cong chu so nay vao tong
        sum_of_digits = sum_of_digits + digit; 
        
        // Loai bo chu so cuoi cung (chia nguyen cho 10)
        number = number / 10;
    }

    // 4. Xuat ket qua ra man hinh
    printf("So nguyen ban dau: %d\n", original_number);
    printf("Tong cac chu so cua %d la: %d\n", original_number, sum_of_digits);
    
    return 0;
}