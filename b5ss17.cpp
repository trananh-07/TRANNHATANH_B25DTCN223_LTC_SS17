#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char s1[100],s2[100];

    printf("Nhap chuoi 1: ");
    fgets(s1, sizeof(s1), stdin);

    printf("Nhap chuoi 2: ");
    fgets(s2, sizeof(s2), stdin);

    s1[strcspn(s1, "\n")] = 0;
    s2[strcspn(s2, "\n")] = 0;

    int i,same = 1;

    if (strlen(s1) != strlen(s2))
        same = 0;
    else {
        for (i = 0; i < strlen(s1); i++) {
            if (tolower(s1[i]) != tolower(s2[i])) {
                same = 0;
                break;
            }
        }
    }

    if (same)
        printf("Giong nhau");
    else
        printf("Khac nhau");

    return 0;
}

