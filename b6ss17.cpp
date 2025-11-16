#include <stdio.h>
#include <string.h>

int main() {
    char s[200];
    char maxWord[200] = "";
    int maxLen = 0;

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = 0;

    char word[200];
    int i = 0, j = 0;

    while (1) {
        if (s[i] != ' ' && s[i] != '\0') {
            word[j++] = s[i];
        } else {
            word[j] = '\0';
            if (j > 0 && strlen(word) > maxLen) {
                maxLen = strlen(word);
                strcpy(maxWord, word);
            }
            j = 0;
        }
        if (s[i] == '\0') break;
        i++;
    }

    printf("Tu dai nhat: %s\n", maxWord);
    printf("Do dai: %d\n", maxLen);

    return 0;
}

