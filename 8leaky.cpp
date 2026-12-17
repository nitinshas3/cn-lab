#include <bits/stdc++.h>
using namespace std;

int main() {
    int bucket, rate, n, packet, stored = 0;

    cout << "Enter bucket size: ";
    cin >> bucket;

    cout << "Enter output rate: ";
    cin >> rate;

    cout << "Enter number of packets: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "\nEnter packet size: ";
        cin >> packet;

        if (stored + packet > bucket)
            cout << "Packet dropped (Bucket overflow)";
        else {
            stored += packet;
            cout << "Packet accepted";
        }

        int sent = min(stored, rate);
        stored -= sent;

        if (sent > 0) {
            cout << "\nPackets sent: " << sent;
            cout << "\nPackets remaining: " << stored;
        }

        cout << endl;
    }

    return 0;
}