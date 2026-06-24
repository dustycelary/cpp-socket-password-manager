#include "linuxSocks.h" 

int createSocket()
{
    int tempSock; 
    tempSock = socket(AF_INET, SOCK_STREAM, 0); 

    if (tempSock < 0)
    {
        createSocketException* sockproblem = new createSocketException; 
        throw sockproblem;  
    }
    return tempSock; 
}

void bindSocket(int tempSocket) // file descriptor
{
    sockaddr_in serv_addr; 
    serv_addr.sin_family = AF_INET; 
    serv_addr.sin_addr.s_addr  = INADDR_ANY; 
    serv_addr.sin_port = htons(5506); 
    if (bind(tempSocket, (sockaddr*)&serv_addr, sizeof(serv_addr))<0)
    {
        bindSocketException* bindException = new bindSocketException(); 
        throw bindException; 
    }
}