#include <stdio.h>

int calculate_difference(int first_number, int second_number) {
    int difference = first_number - second_number;
    return difference;
}

int calculate_product(int first_number, int second_number) {
    int product = first_number * second_number;
    return product;
}

int main() {
    int a, b;
    
    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    
    printf("Nhap so thu hai: ");
    scanf("%d", &b);
    
    int difference = calculate_difference(a, b);
    int product = calculate_product(a, b);
    
    printf("Hieu cua %d va %d la: %d\n", a, b, difference);
    printf("Tich cua %d va %d la: %d\n", a, b, product);
    
    return 0;
}
