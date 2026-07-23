#include <iostream>
#include <winsock2.h>
#include <ws2tcpip.h>

int main()
{
    // Start Winsock
    WSADATA wsaData;
    WSAStartup(MAKEWORD(2, 2), &wsaData);

    // Create socket
    SOCKET server_fd = socket(AF_INET, SOCK_STREAM, 0);

    if (server_fd == INVALID_SOCKET)
    {
        std::cout << "Socket creation failed\n";
        WSACleanup();
        return 1;
    }

    std::cout << "Socket created successfully\n";

    // Clean up
    closesocket(server_fd);
    WSACleanup();

    return 0;
}