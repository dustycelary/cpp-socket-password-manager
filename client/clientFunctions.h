#include <iostream> 
#include <fstream> 
#include <vector> 
#include <string> 
#include <stdlib.h>
#include <cstdint>
#include "winSocks.h"
#ifndef globalInformation
#define globalInformation
#include "globalInformation.h"
#endif
void showHeadings(); 

void showRecord(std::string); 

void receivingRecords(SOCKET); 

void getRecord(SOCKET); 
// opens up socket connection, sends text then pi returns information 

void getAllRecords(SOCKET); 
// raspberry pi returns all information 


void addRecord(SOCKET); 


