#include <bits/stdc++.h>
using namespace std;

int main() {
    int bucket, rate, n, packet, tokens = 0;

    cout << "Enter bucket size: ";
    cin >> bucket;

    cout << "Enter token generation rate: ";
    cin >> rate;

    cout << "Enter number of packets: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        tokens = min(bucket, tokens + rate);

        cout << "\nEnter packet size: ";
        cin >> packet;

        if (packet <= tokens) {
            tokens -= packet;
            cout << "Packet transmitted";
        }
        else
            cout << "Packet dropped (Insufficient tokens)";

        cout << "\nRemaining tokens: " << tokens << endl;
    }

    return 0;
}