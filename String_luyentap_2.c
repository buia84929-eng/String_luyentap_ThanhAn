#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int choice;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    printf("Menu:\n");
    printf("1 - Chuyen thanh chu hoa\n");
    printf("2 - Chuyen thanh chu thuong\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);

    for (int i = 0; i < strlen(str); i++) {
        if (choice== 1) {
            if (str[i] >= 'a' && str[i] <= 'z') {
                str[i] = str[i] - 32;
            }
        } else if (choice == 2) {
            if (str[i] >= 'A' && str[i] <= 'Z') {
                str[i] = str[i] + 32;
            }
        }
    }
    printf("Ket qua: %s\n", str);
    return 0;
}
