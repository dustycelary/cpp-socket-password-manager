#include "winSocks.h" 

bool winsockStartup(WSADATA &wsaData)
{
    int wsaerr = WSAStartup(MAKEWORD(2, 2), &wsaData); 
    if (wsaerr != 0)
    {
        std::cout << "The WinSock not Found" << std::endl;
        return 0;
    }
    else std::cout << wsaData.szSystemStatus << std::endl;
    return 1; 
}; 

bool makeSocket(SOCKET& sock)
{
    sock = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP); 
    if (sock == INVALID_SOCKET)
    {
        std::cout << "Error at Socket : " << WSAGetLastError() << std::endl;
        return 0;
    }
    else std::cout << "Socket has been Created" << std::endl;
    return 1;
}; 

int makeConnection()
{
    WSADATA wsaData; 
    SOCKET clientSock{INVALID_SOCKET};
    sockaddr_in serverDetails, clientDetails; 

    if (!winsockStartup(wsaData))
    {
        std::cout << "Error initializiign";
        return 0; 
    }

    if (!makeSocket(clientSock))
    {
        std::cout << "error creating socket";
        return 0; 
    }

    serverDetails.sin_family = AF_INET; 
    serverDetails.sin_addr.s_addr = inet_addr("192.168.1.230");
    // serverDetails.sin_addr.s_addr = inet_addr("192.168.1.201"); 
    serverDetails.sin_port= htons(5506); 
    int len = sizeof(serverDetails); 

    if (connect(clientSock, (struct sockaddr*)&serverDetails, len) == SOCKET_ERROR)
    {
        std::cout << "error connecting" << std::endl;
        WSACleanup(); 
        throw(new std::exception);
        return 0;
    }

    std::cout << "connectioin made";

    return clientSock;  
}