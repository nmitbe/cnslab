#include <stdio.h>
#include <string.h>
#include <openssl/aes.h>

int main() {
    // Original Message
    unsigned char message[32] = "welcome to ISE";
    unsigned char encrypted[32];
    unsigned char decrypted[32];

    // 128-bit AES Key
    unsigned char key[16] = "networksecurity";

    AES_KEY encryptKey, decryptKey;

    // Set Encryption Key
    AES_set_encrypt_key(key, 128, &encryptKey);

    // Encrypt the message
    AES_encrypt(message, encrypted, &encryptKey);

    printf("Original Message  : %s\n", message);

    printf("Encrypted Message : ");
    for (int i = 0; i < 16; i++)
        printf("%x ", encrypted[i]);

    // Set Decryption Key
    AES_set_decrypt_key(key, 128, &decryptKey);

    // Decrypt the message
    AES_decrypt(encrypted, decrypted, &decryptKey);

    printf("\nDecrypted Message : %s\n", decrypted);

    return 0;
}
