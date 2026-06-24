#include "linuxSocks.h" 
#include "globalInformation.h"
#include <iostream> 

int main()
{
    int sockfd, newsockfd, portno; 
    socklen_t clilen; 
    struct sockaddr_in cli_addr; 

    try 
    {
        sockfd = createSocket(); 
    }
    catch (std::exception* problemo)
    {
        problemo->what(); 
    }

    std::cout << "Socket Created" << std::endl;
    try 
    {
        bindSocket(sockfd); 
    }
    catch(std::exception* problemo)
    {
        problemo->what();
    }
    std::cout << "Socket bound, Socket is listening" << std::endl;

    listen(sockfd, 5); 

    clilen = sizeof(cli_addr); 
    while (1)
    {
        newsockfd = accept(sockfd, (sockaddr*)&cli_addr, &clilen); 

        if (newsockfd < 0)
        {
            std::cout << "Error accepting connection" << std::endl;
            return 0; 
        }
        std::cout << "Cconnecton success" << std::endl; 
        
        int protocol; 
        int bytes = recv(newsockfd, (char*)&protocol, sizeof(int), 0); 
        switch (protocol)
        {
            case GETRANDOMPERSON: 
            
                // send information 
                break; 
            case ADDRECORD: 
                // add record 
                break; 
            case GETSPECIFICPERSON: 
                // send person
                break; 
        }




    }
    
    
    return 0;
}