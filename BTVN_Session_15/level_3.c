#include <stdio.h>

int reverse_number(int number) {
    int reversed = 0;
    int temp = number;
    
    while (temp != 0) {
        int digit = temp % 10;
        reversed = reversed * 10 + digit;
        temp /= 10;
    }
    
    return reversed;
}

int main() {
    int number;
    
    printf("Nhap mot so nguyen: ");
    scanf("%d", &number);
    
    int reversed = reverse_number(number);
    printf("So %d sau khi dao nguoc la: %d\n", number, reversed);
    
    return 0;
}
