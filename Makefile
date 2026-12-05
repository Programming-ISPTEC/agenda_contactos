CC = gcc
CFLAGS = -Wall -Wextra -pedantic -std=c11 -g

all: agenda teste

agenda: main.c agenda.c agenda.h
	$(CC) $(CFLAGS) -o agenda main.c agenda.c

teste: teste.c agenda.c agenda.h
	$(CC) $(CFLAGS) -o teste teste.c agenda.c

clean:
	rm -f agenda teste
