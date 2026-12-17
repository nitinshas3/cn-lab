#include <bits/stdc++.h>
using namespace std;

int main() {
    string msg;
    int size;

    cout << "Enter the message to be transmitted: ";
    getline(cin, msg);

    cout << "Enter the frame chunk size: ";
    cin >> size;

    vector<pair<int, string>> frames;

    
    for (int i = 0; i < msg.length(); i += size)
        frames.push_back({i / size, msg.substr(i, size)});

   
    srand(time(0));
    for (int i = 0; i < frames.size(); i++) {
        int j = rand() % frames.size();
        swap(frames[i], frames[j]);
    }

    cout << "\n--- Frames Received Out of Order at Receiver ---\n";
    cout << "Seq No\tData\n";

    for (auto f : frames)
        cout << f.first << "\t" << f.second << endl;

   
    for (int i = 0; i < frames.size(); i++) {
        for (int j = 0; j < frames.size() - i - 1; j++) {
            if (frames[j].first > frames[j + 1].first)
                swap(frames[j], frames[j + 1]);
        }
    }

    cout << "\n--- Frames After Applying Sorting Technique ---\n";
    cout << "Seq No\tData\n";

    for (auto f : frames)
        cout << f.first << "\t" << f.second << endl;

   
    cout << "\nReconstructed Message: ";

    for (auto f : frames)
        cout << f.second;

    cout << endl;

    return 0;
}