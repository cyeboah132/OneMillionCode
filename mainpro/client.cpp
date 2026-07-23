#include <iostream>
#include <winsock2.h>
#include <ws2tcpip.h>

int main()
{
    // 1. Initialize Winsock
    WSADATA wsaData;
    WSAStartup(MAKEWORD(2, 2), &wsaData);

    // 2. Create socket
    SOCKET client_socket = socket(AF_INET, SOCK_STREAM, 0);

    if (client_socket == INVALID_SOCKET)
    {
        std::cout << "Socket creation failed\n";
        WSACleanup();
        return 1;
    }

    // 3. Set up server address
    sockaddr_in server_address;

    server_address.sin_family = AF_INET;
    server_address.sin_port = htons(8080);

    // Server IP address
    inet_pton(AF_INET, "127.0.0.1", &server_address.sin_addr);

    // 4. Connect to server
    if (connect(
            client_socket,
            (sockaddr *)&server_address,
            sizeof(server_address)) == SOCKET_ERROR)
    {
        std::cout << "Connection failed\n";
        closesocket(client_socket);
        WSACleanup();
        return 1;
    }

    std::cout << "Connected to server!\n";

    // 5. Send message
    const char *message = "Hello Server!";

    send(
        client_socket,
        message,
        strlen(message),
        0);

    // 6. Close socket
    closesocket(client_socket);

    // 7. Clean up Winsock
    WSACleanup();

    return 0;
}