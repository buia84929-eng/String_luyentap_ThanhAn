#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char ky_tu;
    int i, j;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    printf("Nhap ky tu can xoa: ");
    scanf("%c", &ky_tu);

    j = 0;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ky_tu) {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';

    printf("Chuoi sau khi xoa: %s\n", str);
    return 0;
}
