#include <stdio.h>

int main() {
    char str[1000];
    char tu_dai_nhat[100];
    int do_dai_max = 0;

    fgets(str, sizeof(str), stdin);

    int i = 0;
    int do_dai = 0;
    char tu[100];

    while (str[i] != '\0') {
        if (str[i] != ' ' && str[i] != '\n') {
            tu[do_dai] = str[i];
            do_dai++;
        } else {
            if (do_dai > 0) {
                tu[do_dai] = '\0';
                if (do_dai > do_dai_max) {
                    do_dai_max = do_dai;
                    int j;
                    for (j = 0; j <= do_dai; j++) {
                        tu_dai_nhat[j] = tu[j];
                    }
                }
                do_dai = 0;
            }
        }
        i++;
    }
    if (do_dai > 0) {
        tu[do_dai] = '\0';
        if (do_dai > do_dai_max) {
            do_dai_max = do_dai;
            int j;
            for (j = 0; j <= do_dai; j++) {
                tu_dai_nhat[j] = tu[j];
            }
        }
    }

    printf("%s\n", tu_dai_nhat);
    printf("%d\n", do_dai_max);

    return 0;
}
