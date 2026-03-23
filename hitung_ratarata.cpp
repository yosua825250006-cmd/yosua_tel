#include <stdio.h>
int main() {
    int n, i;
    float sum = 0, x;
    printf("Masukkan jumlah data: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++) {
        printf("Data %d: ", i);
        scanf("%f", &x);
        sum += x;
    }
    printf("Rata-rata: %.2f\n", sum/n);
    return 0;
}