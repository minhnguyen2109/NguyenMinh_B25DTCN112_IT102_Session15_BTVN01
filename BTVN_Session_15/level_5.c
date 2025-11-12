#include <stdio.h>

void find_most_frequent(int arr[], int size) {
    if (size == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    int max_count = 0;
    int most_frequent = arr[0];
    
    for (int i = 0; i < size; i++) {
        int count = 1;
        
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        
        if (count > max_count) {
            max_count = count;
            most_frequent = arr[i];
        }
    }
    
    printf("Phan tu xuat hien nhieu nhat: %d\n", most_frequent);
    printf("So lan xuat hien: %d\n", max_count);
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
    
    find_most_frequent(arr, size);
    
    return 0;
}
