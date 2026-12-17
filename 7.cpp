#include <bits/stdc++.h>
using namespace std;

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
    long long p, q, n, phi, e = 2, d = 2;

    cout << "Enter first prime number: ";
    cin >> p;

    cout << "Enter second prime number: ";
    cin >> q;

    n = p * q;
    phi = (p - 1) * (q - 1);

    while (gcd(e, phi) != 1)
        e++;

    while ((d * e) % phi != 1)
        d++;

    cout << "Public Key: (" << e << ", " << n << ")\n";
    cout << "Private Key: (" << d << ", " << n << ")\n";

    string msg, decoded = "";
    cout << "Enter message: ";
    cin.ignore();
    getline(cin, msg);

    vector<long long> cipher;

    // Encryption
    cout << "Encoded message: ";
    for (char c : msg) {
        long long x = power((unsigned char)c, e, n);
        cipher.push_back(x);
        cout << x << " ";
    }

    // Decryption
    for (long long x : cipher)
        decoded += (char)power(x, d, n);

    cout << "\nDecoded message: " << decoded << endl;

    return 0;
}