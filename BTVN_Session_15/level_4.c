#include <stdio.h>

int sum_of_array(int arr[], int size) {
    int sum = 0;
    
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    
    return sum;
}

int main() {
    int size;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);
    
    int arr[size];
    
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < size; i++) {
        printf("Phan tu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    int total = sum_of_array(arr, size);
    printf("Tong cac phan tu trong mang la: %d\n", total);
    
    return 0;
}
