COMPILER_VERSION	= -std=c++11
TARGET				= test

$(TARGET): main.o game.o
	g++ -o test main.cpp game.cpp $(COMPILER_VERSION)
	
main.o: main.cpp game.h
	g++ -c main.cpp $(COMPILER_VERSION)
	
singly_linked_list.o: game.cpp game.h
	g++ -c game.cpp $(COMPILER_VERSION)
	
clean:  
	rm *.o test