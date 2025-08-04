#include <stdio.h>
#include <string.h>
#include <ctype.h>

void toUpperCase(char* str) {
    for (int i = 0; str[i]; i++) {
        str[i] = toupper(str[i]);
    }
}

void vigenereEncrypt(char* text, char* key) {
    int textLen = strlen(text), keyLen = strlen(key);
    for (int i = 0, j = 0; i < textLen; i++) {
        if (text[i] >= 'A' && text[i] <= 'Z') {
            text[i] = ((text[i] - 'A') + (key[j % keyLen] - 'A')) % 26 + 'A';
            j++;
        }
    }
}

void vigenereDecrypt(char* text, char* key) {
    int textLen = strlen(text), keyLen = strlen(key);
    for (int i = 0, j = 0; i < textLen; i++) {
        if (text[i] >= 'A' && text[i] <= 'Z') {
            text[i] = ((text[i] - 'A') - (key[j % keyLen] - 'A') + 26) % 26 + 'A';
            j++;
        }
    }
}

int main() {
    char text[100], key[100];

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);
    text[strcspn(text, "\n")] = 0;

    printf("Enter key: ");
    fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = 0;

    toUpperCase(text);
    toUpperCase(key);

    vigenereEncrypt(text, key);
    printf("Encrypted: %s\n", text);

    vigenereDecrypt(text, key);
    printf("Decrypted: %s\n", text);

    return 0;
}

