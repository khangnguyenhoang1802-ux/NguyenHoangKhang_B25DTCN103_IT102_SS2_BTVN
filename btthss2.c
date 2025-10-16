#include <stdio.h>
#include <math.h>
int main() {
    int a = 5;
    int b = 3;
    int c = 2;

    double tu_so = pow(a, 3) + 3.0 * b * c; 

    int mau_so_nguyen = a + b + c;
    
    double ket_qua = tu_so / (double)mau_so_nguyen;

    printf("Gia tri cua a: %d\n", a);
    printf("Gia tri cua b: %d\n", b);
    printf("Gia tri cua c: %d\n", c);
    printf("Tu so (a^3 + 3bc) = %.2f\n", tu_so);
    printf("Mau so (a + b + c) = %d\n", mau_so_nguyen);
    printf("Ket qua bieu thuc (a^3 + 3bc) / (a + b + c) la: %.2f\n", ket_qua);

    return 0;
}
