# Makefile for P2


# Flags -MMD and -MP make sure that if token.h is changed the compiler knows to recompile the dependent files
CC 		= g++
CFLAGS 	= -g -Wall -std=c++11 -MMD -MP
OBJS 	= main.o testScanner.o scanner.o
TARGET 	= P2


$(TARGET): $(OBJS)
	$(CC) -o $(TARGET) $(OBJS)


main.o:	main.cpp
	$(CC) $(CFLAGS) -c main.cpp


testScanner.o: testScanner.cpp
	$(CC) $(CFLAGS) -c testScanner.cpp


scanner.o: scanner.cpp
	$(CC) $(CFLAGS) -c scanner.cpp


clean:
	/bin/rm -f *.o *.d out $(TARGET)


# Creates dependency files such that if token.h is changed the
# compiler knows to recompile the dependent files
-include *.d