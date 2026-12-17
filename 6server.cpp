#include <bits/stdc++.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <unistd.h>
using namespace std;

int main() {
    int s = socket(AF_INET, SOCK_DGRAM, 0);

    sockaddr_in addr = {AF_INET, htons(8080), INADDR_ANY};
    bind(s, (sockaddr*)&addr, sizeof(addr));

    cout << "Waiting for client..." << endl;

    sockaddr_in caddr;
    socklen_t len = sizeof(caddr);
    char buf[1024];

    recvfrom(s, buf, sizeof(buf), 0, (sockaddr*)&caddr, &len);

    cout << "Client connected! Type messages below:\n";

    while (true) {
        string msg;
        getline(cin, msg);
        sendto(s, msg.c_str(), msg.size(), 0, (sockaddr*)&caddr, len);
    }

    close(s);
    return 0;
}