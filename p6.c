#include <stdio.h>
#include <math.h>

long long power(long long a, long long b, long long n) {
    long long res = 1;
    for(int i=0; i<b; i++) res = (res * a) % n;
    return res;
}

int main() {
    long long p=3, q=11;               // two prime numbers
    long long n = p*q;                 // modulus
    long long phi = (p-1)*(q-1);
    long long e = 7;                   // public key exponent
    long long d = 3;                   // private key exponent (since 7*3 % 20 = 1)

    long long msg = 9;                 // example message (numeric)
    printf("Original Message: %lld\n", msg);

    long long enc = power(msg, e, n);  // encryption
    printf("Encrypted Message: %lld\n", enc);

    long long dec = power(enc, d, n);  // decryption
    printf("Decrypted Message: %lld\n", dec);
}
