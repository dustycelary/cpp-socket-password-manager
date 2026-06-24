#include <iostream>
#include <filesystem> 
#include <fstream>
#include <stdlib.h>
#include <string>
#include <vector>
#include <ios>

void showHeadings()
{
    std::cout << "Context  |  Username  |  Password" << std::endl
              << std::endl;
}

void getRecord(std::string informationTitle)
{
    showHeadings();
    std::ifstream passwordsFile("passwords.csv");
    std::string record;
    while (std::getline(passwordsFile, record))
    {
        if (record.find(informationTitle) != std::string::npos)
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
    }
    passwordsFile.close();
}

void getRecord()
{
    showHeadings();
    std::ifstream passwordsFile("passwords.csv");
    std::string record;
    std::vector<std::string> vectorRecord;
    while (std::getline(passwordsFile, record))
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
    passwordsFile.close();
}

void addRecord()
{
    std::string userContext, userUsername, userPassword;
    std::cout << "New Context : ";
    std::getline(std::cin, userContext);
    std::cout << "\nNew Username : ";
    std::getline(std::cin, userUsername);
    std::cout << "\nNew Password : ";
    std::getline(std::cin, userPassword);
    std::cout << std::endl;

    std::ofstream passwordsFile("passwords.csv", std::ios::app);
    passwordsFile << userContext.c_str() << ',' << userUsername.c_str() << ',' << userPassword.c_str() << '\n';
    passwordsFile.close();
}

int main(int argc, char*argv[])
{
    // Removed absolute path configuration for portability so it runs from local directory
    try
    {
        switch (std::stoi(argv[1]))
        {
        case 0:
        {
            std::string userVariable;
            std::cout << "What are you looking for : ";
            std::getline(std::cin, userVariable);
            getRecord(userVariable);
            std::cout << std::endl;
            break;
        }
        case 1:
        {
            getRecord();
            break;
        }
        case 2:
        {
            addRecord();
            break;
        }
        }
    }
    catch (std::invalid_argument userException)
    {
        std::cout << userException.what() << std::endl;
    }

    return 0;
}