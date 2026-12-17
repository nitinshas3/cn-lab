#include <bits/stdc++.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <unistd.h>
using namespace std;

int main() {
    int s = socket(AF_INET, SOCK_DGRAM, 0);

    sockaddr_in addr = {AF_INET, htons(8080), inet_addr("127.0.0.1")};

    sendto(s, "HI", 2, 0, (sockaddr*)&addr, sizeof(addr));

    cout << "Waiting for server messages...\n";

    char buf[1024];

    while (true) {
        int n = recvfrom(s, buf, sizeof(buf) - 1, 0, NULL, NULL);
        buf[n] = '\0';
        cout << "Server says: " << buf << endl;
    }

    close(s);
    return 0;
}