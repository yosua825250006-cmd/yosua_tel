#include <stdio.h>
int main() {
    int a, b, i, hasil = 1;
    printf("Masukkan bilangan dan pangkat: ");
    scanf("%d %d", &a, &b);
    for(i = 1; i <= b; i++) hasil *= a;
    printf("Hasil: %d\n", hasil);
    return 0;
}