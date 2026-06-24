#include "clientFunctions.h"

void showHeadings()
{
    std::cout << "Context  |  Username  |  Password" << std::endl
              << std::endl;
}

void showRecord(std::string record)
{
    for (int index = 0; index < record.length(); index++)
    {
        if (record[index] == ',')
        {
            std::cout << "  |  ";
        }
        else
        {
            std::cout << record[index];
        }
    }
    std::cout << std::endl;
}

void receivingRecords(SOCKET sockfd)
{

    uint32_t recordNumber = 0;
    recv(sockfd, (char *)&recordNumber, sizeof(uint32_t), 0);
    std::cout << "Matching records : " << recordNumber << std::endl;

    for (int index{0}; index < recordNumber; index++)
    {
        // getting record size
        uint64_t recordSize;
        recv(sockfd, (char *)&recordSize, sizeof(uint64_t), 0);
        // std::cout << "Record size : " << recordSize << std::endl;
        char *recordBuffer = new char[recordSize];

        recv(sockfd, &recordBuffer[0], recordSize, 0);
        // std::cout << recordBuffer << std::endl;

        showRecord(recordBuffer); 
    }
}

void getRecord(SOCKET sockfd)
{

    std::string userVariable; 
    std::cout << "What are you looking for : ";
    // std::getline(std::cin, userVariable);
    std::getline(std::cin, userVariable); 

    uint32_t searchSize = userVariable.size();
    std::cout << "Search Size : " << searchSize << std::endl;
    // send size of search query
    send(sockfd, (char *)&searchSize, sizeof(uint32_t), 0);

    // send the search query

    send(sockfd, userVariable.c_str(), searchSize, 0);

    // receive the amount of resulting records

    receivingRecords(sockfd); 

    closesocket(sockfd);
}

void getAllRecords(SOCKET sockfd)
{


    showHeadings();
    receivingRecords(sockfd); 
    closesocket(sockfd); 

    // send command

    // receive the total size of all records

    // receive records

}

void addRecord(SOCKET sockfd)
{
    std::string newPassword[3]; 
    std::cout << "New Context : ";
    std::getline(std::cin, newPassword[0]);
    std::cout << "\nNew Username : ";
    std::getline(std::cin, newPassword[1]);
    std::cout << "\nNew Password : ";
    std::getline(std::cin, newPassword[2]);
    std::cout << std::endl;
    
    for (int index = 0; index < 3; index ++)
    {
        std::string currentInfo = newPassword[index];
        uint32_t stringSize = currentInfo.length() + 1; 
        std::cout << "string Size " << stringSize<< std::endl;
        send(sockfd, (char*)&stringSize, sizeof(uint32_t), 0); 
        char buffer [30]; 
        recv(sockfd, &buffer[0], 30, 0);
        std::cout << buffer << std::endl;

        send(sockfd, currentInfo.c_str(), stringSize, 0); 

    }



    // // send new password

    // std::ofstream passwordsFile("passwords.csv", std::ios::app);
    // passwordsFile << context.c_str() << ',' << userUsername.c_str() << ',' << userPassword.c_str() << '\n';
    // passwordsFile.close();
}
