client: client.o winSocks.o clientFunctions.o
	g++ client.o winSocks.o clientFunctions.o -o client -lwsock32

client.o: client.cpp 
	g++ -c client.cpp -lws2_32

winSocks.o: winSocks.cpp 
	g++ -c winSocks.cpp -lws2_32

clientFunctions.o: clientFunctions.cpp 
	g++ -c clientFunctions.cpp -lws2_32