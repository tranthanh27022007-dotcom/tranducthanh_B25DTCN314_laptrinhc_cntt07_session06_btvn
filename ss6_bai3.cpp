#include <stdio.h>

int main() {
    int N;
    int sum = 0;

    // Nh?p s? nguyên duong N
    printf("Nhap vao mot so nguyen duong N: ");
    scanf("%d", &N);

    // Ki?m tra di?u ki?n N > 0
    if (N <= 0) {
        printf("Loi: N phai la so nguyen duong!\n");
        return 0;
    }

    // Tính t?ng t? 1 d?n N b?ng vòng l?p for
    for (int i = 1; i <= N; i++) {
        sum += i;
    }

    // In k?t qu?
    printf("Tong cac so tu 1 den %d la: %d\n", N, sum);

    return 0;
}

