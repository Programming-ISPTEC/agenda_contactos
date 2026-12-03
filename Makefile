CC = gcc
CFLAGS = -Wall -Wextra -g

all: agenda teste

agenda: main.o agenda.o
	$(CC) $(CFLAGS) main.o agenda.o -o agenda

teste: teste.o agenda.o
	$(CC) $(CFLAGS) teste.o agenda.o -o teste

main.o: main.c agenda.h implementacao.h
	$(CC) $(CFLAGS) -c main.c

teste.o: teste.c agenda.h implementacao.h
	$(CC) $(CFLAGS) -c teste.c

agenda.o: agenda.c agenda.h implementacao.h
	$(CC) $(CFLAGS) -c agenda.c

clean:
	rm -f *.o agenda teste

.PHONY: all clean
