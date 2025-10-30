#include <stdio.h>
#include <string.h>
#include <ctype.h>

char keyTable[5][5];

void createTable(char key[]) {
    int used[26] = {0}, i, j, k = 0;
    used['J' - 'A'] = 1;
    for (i = 0; key[i]; i++) {
        char ch = toupper(key[i]);
        if (ch < 'A' || ch > 'Z' || used[ch - 'A']) continue;
        keyTable[k / 5][k % 5] = ch;
        used[ch - 'A'] = 1; k++;
    }
    for (i = 0; i < 26; i++)
        if (!used[i]) keyTable[k / 5][k % 5] = 'A' + i, k++;
}

void findPos(char c, int *r, int *c1) {
    if (c == 'J') c = 'I';
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 5; j++)
            if (keyTable[i][j] == c) {*r = i; *c1 = j; return;}
}

void encrypt(char msg[]) {
    int i, r1, c1, r2, c2;
    for (i = 0; msg[i]; i++) msg[i] = toupper(msg[i]);
    for (i = 0; msg[i]; i += 2) {
        char a = msg[i], b = msg[i + 1];
        if (!b) b = 'X'; if (a == b) b = 'X';
        findPos(a, &r1, &c1); findPos(b, &r2, &c2);
        if (r1 == r2) printf("%c%c", keyTable[r1][(c1+1)%5], keyTable[r2][(c2+1)%5]);
        else if (c1 == c2) printf("%c%c", keyTable[(r1+1)%5][c1], keyTable[(r2+1)%5][c2]);
        else printf("%c%c", keyTable[r1][c2], keyTable[r2][c1]);
    }
}

int main() {
    char key[30], msg[50];
    printf("Enter key: "); gets(key);
    printf("Enter message: "); gets(msg);
    createTable(key);
    printf("Encrypted text: "); encrypt(msg);
}
