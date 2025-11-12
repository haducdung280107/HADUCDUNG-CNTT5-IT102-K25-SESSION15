#include <stdio.h>
int timPhanTuXuatHienItNhat(int a[], int n) {
    int i, j;
    int minCount = n + 1; 
    int minValue = a[0];  

    for (i = 0; i < n; i++) {
        int count = 1; 
        for (j = i + 1; j < n; j++) {
            if (a[j] == a[i])
                count++;
        }
        if (count < minCount) {
            minCount = count;
            minValue = a[i];
        }
    }
    return minValue;
}
int main() {
    int n, i;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }
    int ketQua = timPhanTuXuatHienItNhat(a, n);
    printf("Phan tu xuat hien it nhat la: %d\n", ketQua);

    return 0;
}
