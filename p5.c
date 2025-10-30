#include <stdio.h>
#include <string.h>
#include <ctype.h>

void encrypt(char text[], char key[]) {
    printf("Encrypted: ");
    for (int i = 0, j = 0; text[i]; i++) {
        char c = tolower(text[i]);
        if (isalpha(c)) {
            char k = tolower(key[j % strlen(key)]);
            printf("%c", (c - 'a' + k - 'a') % 26 + 'a');
            j++;
        }
    }
    printf("\n");
}

void decrypt(char text[], char key[]) {
    printf("Decrypted: ");
    for (int i = 0, j = 0; text[i]; i++) {
        char c = tolower(text[i]);
        if (isalpha(c)) {
            char k = tolower(key[j % strlen(key)]);
            printf("%c", (c - k + 26) % 26 + 'a');
            j++;
        }
    }
    printf("\n");
}

int main() {
    char text[] = "wearediscoveredsaveyourself";
    char key[] = "deceptive";
    printf("Plaintext: %s\nKey: %s\n", text, key);
    encrypt(text, key);
    decrypt("zicvtwqngrzgvtwavzhcqyglmgj", key); // Example encrypted text
    return 0;
}
