#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "Enter number of frames: ";
    cin >> n;

    vector<pair<int, string>> frames(n);

    cout << "Enter frames:\n";
    for (int i = 0; i < n; i++) {
        cin >> frames[i].second;
        frames[i].first = i + 1;
    }

   
    srand(time(0));
    for (int i = 0; i < n; i++)
        swap(frames[i], frames[rand() % n]);

    cout << "\nFrames received out of order:\n";
    for (auto f : frames)
        cout << f.first << "\t" << f.second << endl;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n-i-1; j++)
            if (frames[j].first > frames[j+1].first)
                swap(frames[j], frames[j+1]);

    cout << "\nFrames after sorting:\n";
    for (auto f : frames)
        cout << f.first << "\t" << f.second << endl;

    cout << "\nReconstructed message: ";
    for (auto f : frames)
        cout << f.second << " ";

    return 0;
}