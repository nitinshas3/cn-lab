#include <bits/stdc++.h>
using namespace std;

int main() {
    int maxQueue, packets, queue = 0;
    float minT, maxT, avg = 0, prob;

    srand(time(0));

    cout << "Enter maximum queue size: ";
    cin >> maxQueue;

    cout << "Enter minimum threshold: ";
    cin >> minT;

    cout << "Enter maximum threshold: ";
    cin >> maxT;

    cout << "Enter number of packets: ";
    cin >> packets;

    for (int i = 1; i <= packets; i++) {
        cout << "\nPacket " << i << ": ";

        avg = 0.5 * avg + 0.5 * queue;

        if (avg < minT) {
            queue++;
            cout << "Packet accepted";
        }
        else if (avg >= maxT)
            cout << "Packet dropped (Congestion)";
        else {
            prob = (avg - minT) / (maxT - minT);

            float r = (float)rand() / RAND_MAX;

            if (r < prob)
                cout << "Packet randomly dropped";
            else {
                queue++;
                cout << "Packet accepted";
            }
        }

        queue = min(queue, maxQueue);

        cout << "\nAverage queue size: " << avg;
        cout << "\nCurrent queue size: " << queue << endl;

        // Transmit one packet only when queue is non-empty
        // (Add transmission separately if required)
    }

    return 0;
}