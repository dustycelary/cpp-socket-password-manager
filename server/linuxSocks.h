#include <sys/socket.h> 
#include <sys/socketvar.h>
#include <iostream> 
#include <exception> 
#include <stdlib.h>
#include <sys/types.h> 
#include <arpa/inet.h> 
#include <netinet/in.h> 

class createSocketException : public std::exception
{
    public: 
        void what()
        {
            std::cout << "Error creating socket";
        }
};

class bindSocketException : public std::exception 
{
    public:     
        void what()
        {
            std::cout << "error binding socket"; 
        }
};

int createSocket(); 

void bindSocket(int);