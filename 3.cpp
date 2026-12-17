#include <bits/stdc++.h>
using namespace std;

int main() {
    string data, gen = "10001000000100001";

    cout << "--- Sender Side ---\n";
    cout << "Enter the data bits (Binary string): ";
    cin >> data;

    string temp = data + "0000000000000000";

    // Modulo-2 Division
    for (int i = 0; i <= temp.size() - 17; i++) {
        if (temp[i] == '1') {
            for (int j = 0; j < 17; j++)
                temp[i + j] = (temp[i + j] == gen[j]) ? '0' : '1';
        }
    }

    string crc = temp.substr(temp.size() - 16);

    cout << "Calculated 16-bit CRC Checksum: " << crc << endl;

    string code = data + crc;
    cout << "Transmitted Codeword: " << code << endl;

    cout << "\n--- Receiver Side ---\n";

    string received;
    cout << "Enter the received codeword: ";
    cin >> received;

    temp = received;

    // Check received codeword
    for (int i = 0; i <= temp.size() - 17; i++) {
        if (temp[i] == '1') {
            for (int j = 0; j < 17; j++)
                temp[i + j] = (temp[i + j] == gen[j]) ? '0' : '1';
        }
    }

    string rem = temp.substr(temp.size() - 16);

    cout << "Remainder: " << rem << endl;

    if (rem == string(16, '0'))
        cout << "No Error Detected. Data received successfully.";
    else
        cout << "Error Detected! The received data is corrupted.";

    return 0;
}