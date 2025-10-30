#include <stdio.h>
#include <string.h>
#include <ctype.h>

char shift_char(char c, int s){
    if(isalpha((unsigned char)c)){
        char base = isupper((unsigned char)c) ? 'A' : 'a';
        return (char)(base + (c - base + s + 26) % 26);
    }
    return c;
}

void caesar(const char *in, char *out, int s){
    for(size_t i=0;i<strlen(in);++i) out[i]=shift_char(in[i], s);
    out[strlen(in)] = '\0';
}

int main(void){
    const char *msg = "hello how are u";
    int shift = 3;
    char enc[256], dec[256];

    caesar(msg, enc, shift);       /* encrypt */
    caesar(enc, dec, -shift);      /* decrypt */

    printf("Original: %s\nEncrypted: %s\nDecrypted: %s\n", msg, enc, dec);
    return 0;
}
