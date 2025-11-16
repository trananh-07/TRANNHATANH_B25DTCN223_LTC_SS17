#include <stdio.h>
#include <string.h>

int main() {
    char s[200], c;
    char result[200];
    int j = 0;

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = 0;

    printf("Nhap ky tu can xoa: ");
    scanf("%c", &c);

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] != c) {
            result[j++] = s[i];
        }
    }

    result[j] = '\0';

    printf("Chuoi sau khi xoa: %s", result);

    return 0;
}

