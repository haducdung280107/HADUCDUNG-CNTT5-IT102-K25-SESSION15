#include <stdio.h>

int removeDuplicates(int arr[], int size) {
    int i, j, k = 0;
    for (i = 0; i < size; i++) {
        int duplicate = 0;
        for (j = 0; j < k; j++) {
            if (arr[i] == arr[j]) {
                duplicate = 1; 
                break;
            }
        }
        if (!duplicate) {
            arr[k] = arr[i];
            k++;
        }
    }
    return k; 
}
int main() {
    int n, i;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    int newSize = removeDuplicates(arr, n);
    printf("\nMang sau khi loai bo trung lap: ");
    for (i = 0; i < newSize; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
