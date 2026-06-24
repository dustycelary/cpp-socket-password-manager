server: server.o serverFunctions.o linuxSocks.o 
	g++ server.o serverFunctions.o linuxSocks.o -o server

server.o: server.cpp 
	g++ -c server.cpp 

linuxSocks.o: linuxSocks.cpp
	g++ -c linuxSocks.cpp

serverFunctions.o: serverFunctions.cpp 
	g++ -c serverFunctions.cpp