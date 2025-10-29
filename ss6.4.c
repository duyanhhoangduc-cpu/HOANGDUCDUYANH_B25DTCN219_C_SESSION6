#include <stdio.h>

int main() {
    int n, i;
    // nhap so abat ki theo bai
    do {
        printf("Nhap mot so tu 1 den 10: ");
        scanf("%d", &n);

        if (n < 1 || n > 10) {
            printf("Loi! Vui long nhap lai mot so trong khoang 1 den 10.\n");
        }

    } while (n < 1 || n > 10);
    //in bang
    printf("Bang cuu chuong cua %d:\n", n);
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}

