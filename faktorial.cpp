#include <stdio.h>
int main() {
    int n, i, f = 1;
    printf("Masukkan angka: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++) f *= i;
    printf("Faktorial: %d\n", f);
    return 0;
}