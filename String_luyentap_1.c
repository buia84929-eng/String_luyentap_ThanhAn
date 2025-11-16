#include <stdio.h>

int main() {
    char str[1000];
    int n = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    while (str[n] != '\0' && str[n] != '\n') {
        n++;
    }

    int la_palindrome = 1;
    for (int i = 0; i < n / 2; i++) {
        if (str[i] != str[n - 1 - i]) {
            la_palindrome = 0;
            break;
        }
    }

    if (la_palindrome) {
        printf("La palindrome\n");
    } else {
        printf("Khong phai palindrome\n");
    }

    return 0;
}
