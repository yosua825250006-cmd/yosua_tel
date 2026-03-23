#include <stdio.h>
int main() {
    int a, b;
    char op;
    printf("Masukkan operasi (contoh: 3 + 2): ");
    scanf("%d %c %d", &a, &op, &b);
    if(op == '+') printf("Hasil: %d\n", a+b);
    else if(op == '-') printf("Hasil: %d\n", a-b);
    else if(op == '*') printf("Hasil: %d\n", a*b);
    else if(op == '/') printf("Hasil: %d\n", a/b);
    else printf("Operator tidak dikenal\n");
    return 0;
}