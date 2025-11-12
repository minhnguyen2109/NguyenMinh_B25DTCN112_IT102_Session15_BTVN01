#include <stdio.h>

int sum_of_digits(int number) {
    int sum = 0;
    int temp = number;
    
    if (temp < 0) {
        temp = -temp;
    }
    
    while (temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }
    
    return sum;
}

int main() {
    int number;
    
    printf("Nhap mot so nguyen: ");
    scanf("%d", &number);
    
    int result = sum_of_digits(number);
    printf("Tong cac chu so cua %d la: %d\n", number, result);
    
    return 0;
}
