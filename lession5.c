#include <stdio.h>

void PhanTu(int a[], int n, int *giaTri, int *soLan) {
    int i, j;
    int maxCount = 0;
    int maxValue = a[0];

    for (i = 0; i < n; i++) {
        int count = 1; 
        for (j = i + 1; j < n; j++) {
            if (a[j] == a[i])
                count++;
        }

        if (count > maxCount) {
            maxCount = count;
            maxValue = a[i];
        }
    }

    *giaTri = maxValue;
    *soLan = maxCount;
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

    int giaTri, soLan;
    PhanTu(a, n, &giaTri, &soLan);

    printf("Phan tu xuat hien nhieu nhat la: %d (xuat hien %d lan)\n", giaTri, soLan);

    return 0;
}
