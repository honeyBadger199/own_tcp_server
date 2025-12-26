flags := -O2 -Wall -I.
all:tcpserver

tcpserver: tcpserver.o
	gcc $(flags) -o tcpserver tcpserver.o

tcpserver.o : tcpserver.c
	gcc $(flags) -c tcpserver.c

clean:
	rm -rf *.o tcpserver
