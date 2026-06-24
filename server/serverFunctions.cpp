#include "serverFunctions.h"
#include <sys/socket.h>
#include <fstream> 
#include <string> 
#include <iostream> 
#include <vector> 
#include <unistd.h>

void sendRandomPerson(int sockDescriptor)
{

}


void sendSpecificPerson(int sockDescriptor)
{
    uint32_t titleSize; 
    // receiving size of search query 
    recv(sockDescriptor, (char*)&titleSize, sizeof(uint32_t), 0);
    char* buffer = new char[titleSize]; 

    // receiving search query 
    recv(sockDescriptor, buffer, titleSize, 0); 

    std::string informationTitle{}; 
    for (int index{0}; index < titleSize; index ++)
    {
        informationTitle += buffer[index]; 
        std::cout << buffer[index] << std::endl;  
    }
    std::cout << "Buffer : " << buffer << std::endl;
    std::vector<std::string> records; 


    std::ifstream passwordsFile("passwords.csv");
    std::string record;
    int recordNumber; 
    while (std::getline(passwordsFile, record))
    {
        if (record.find(informationTitle) != std::string::npos)
        {
            records.push_back(record); 
            recordNumber ++; 
        }
    }
    passwordsFile.close();

    // send the number of records
    send(sockDescriptor, (char*)&recordNumber, sizeof(int), 0); 
    for (std::string currentRecord : records)
    {
        // sending size of this record 
        uint64_t recordSize = sizeof(currentRecord); 
        send(sockDescriptor, (char*)&recordSize, sizeof(uint64_t), 0);

        // sending record
        send(sockDescriptor, (char*)&currentRecord, recordSize, 0); 
    }
    close(sockDescriptor);
    

}

void addRecord(int sockDescriptor)
{

}