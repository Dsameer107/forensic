#include <stdio.h>
#include <string.h>
#include <ctype.h>

void toUpperCase(char* str) {
    for (int i = 0; str[i]; i++) {
        str[i] = toupper(str[i]);
    }
}

void encrypt(char* text, int shift) {
    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] >= 'A' && text[i] <= 'Z') {
            text[i] = ((text[i] - 'A' + shift) % 26) + 'A';
        }
    }
}

void decrypt(char* text, int shift) {
    encrypt(text, 26 - shift);
}

int main() {
    char text[100];
    int shift;

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);
    text[strcspn(text, "\n")] = 0; // remove newline

    printf("Enter shift: ");
    scanf("%d", &shift);

    toUpperCase(text);

    encrypt(text, shift);
    printf("Encrypted: %s\n", text);

    decrypt(text, shift);
    printf("Decrypted: %s\n", text);

    return 0;
}

