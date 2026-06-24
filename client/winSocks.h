#include <WinSock2.h>
#include <iostream> 

bool winsockStartup(WSADATA&); // WSADATA = used to store information about socket 

bool makeSocket(SOCKET&); 

int makeConnection(); 