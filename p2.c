#include <stdio.h>
#include <ctype.h>

int main() {
    char key[] = "QWERTYUIOPASDFGHJKLZXCVBNM";
    char text[] = "THE QUICK BROWN FOX JUMPS OVER THE LAZY DOG";
    char enc[100], dec[100]; int i, j;

    for (i = 0; text[i]; i++)
        enc[i] = isupper(text[i]) ? key[text[i]-'A'] : text[i];
    enc[i] = '\0';

    for (i = 0; enc[i]; i++) {
        if (isupper(enc[i])) {
            for (j = 0; j < 26; j++)
                if (key[j] == enc[i]) { dec[i] = 'A' + j; break; }
        } else dec[i] = enc[i];
    }
    dec[i] = '\0';

    printf("Plain : %s\nCipher: %s\nDecryp: %s\n", text, enc, dec);
}


