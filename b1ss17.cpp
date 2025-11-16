#include <stdio.h>
#include <string.h>

int main() {
    char s[200];
    int left, right, isPal = 1;

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = 0;

    left = 0;
    right = strlen(s) - 1;

    while (left < right) {
        if (s[left] != s[right]) {
            isPal = 0;
            break;
        }
        left++;
        right--;
    }

    if (isPal)
        printf("La palindrome");
    else
        printf("Khong phai palindrome");

    return 0;
}

