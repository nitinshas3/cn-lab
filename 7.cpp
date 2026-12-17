#include <bits/stdc++.h>
using namespace std;

// Modular exponentiation
long long power(long long b, long long e, long long n) {
    long long res = 1;
    while (e > 0) {
        if (e % 2)
            res = (res * b) % n;
        b = (b * b) % n;
        e /= 2;
    }
    return res;
}

int main() {
    long long p, q, n, phi, e = 2, d = 2, msg;

    cout << "----- RSA ENCRYPTION AND DECRYPTION -----\n";

    cout << "Enter first prime number (p): ";
    cin >> p;

    cout << "Enter second prime number (q): ";
    cin >> q;

    n = p * q;
    phi = (p - 1) * (q - 1);

    // Find public key
    while (gcd(e, phi) != 1)
        e++;

    // Find private key
    while ((d * e) % phi != 1)
        d++;

    cout << "Public Key  (e, n): (" << e << ", " << n << ")\n";
    cout << "Private Key (d, n): (" << d << ", " << n << ")\n";

    cout << "Enter message as a number: ";
    cin >> msg;

    long long cipher = power(msg, e, n);
    long long decrypted = power(cipher, d, n);

    cout << "Original message: " << msg << endl;
    cout << "Encrypted message: " << cipher << endl;
    cout << "Decrypted message: " << decrypted << endl;

    return 0;
}