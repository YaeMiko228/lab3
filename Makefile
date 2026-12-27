CC = gcc
CFLAGS = -Wall -Wextra -std=c11

all: lab3.exe speed.exe

lab3.exe: main.c queue.c sort.c file.c queue.h sort.h file.h
	$(CC) $(CFLAGS) main.c queue.c sort.c file.c -o lab3.exe

speed.exe: speed.c queue.c sort.c queue.h sort.h
	$(CC) $(CFLAGS) speed.c queue.c sort.c -o speed.exe

clean:
	del /Q lab3.exe speed.exe 2>nul