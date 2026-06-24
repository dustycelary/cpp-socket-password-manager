#include <iostream>
#include <filesystem>
#include <fstream>
#include <stdlib.h>
#include <string>
#include <vector>
#include <ios>
#include "clientFunctions.h"
#ifndef globalInformation
#define globalInformation
#include "globalInformation.h"
#endif


int main(int argc, char *argv[])
{


    SOCKET sockfd = makeConnection(); 
    int command = std::stoi(argv[1]);
    try
    {
        switch (command)
        {
        case GETSPECIFICPERSON:
        {
            
            send(sockfd, (char*)&command, sizeof(int), 0);
            getRecord(sockfd);
            std::cout << std::endl;
            break;
        }
        case GETRANDOMPERSON:
        {
            send(sockfd, (char*)&command, sizeof(int), 0);
            getAllRecords(sockfd);
            break;
        }
        case ADDRECORD:
        {
            send(sockfd, (char*)&command, sizeof(int), 0);
            addRecord(sockfd);
            break;
        }
        }
    }
    catch (std::invalid_argument userException)
    {
        std::cout << userException.what() << std::endl;
    }
    catch (std::exception exception)
    {
        std::cout << "You knob" << std::endl;
    }

    return 0;
}


