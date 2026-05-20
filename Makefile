CC ?= gcc
CFLAGS += -O1

all: vulnerable.o

vulnerable.o: vulnerable.c
	$(CC) $(CFLAGS) -c vulnerable.c -o vulnerable.o

clean:
	rm -f *.o
