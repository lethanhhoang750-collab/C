#include <stdio.h>

int main() {
    int arr[100], n;
    int sum = 0, max, min;
    double tbc;

    scanf("%d", &n);

    // Nhập mảng, đồng thời tính toán
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];

        if (i == 0) {
            max = arr[i];
            min = arr[i];
        } else {
            if (arr[i] > max) max = arr[i];
            if (arr[i] < min) min = arr[i];
        }
    }

    // In mảng
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    tbc = (double)sum / n;
    printf("\n%d %d %d %.2f", sum, max, min, tbc);

    return 0;
}
