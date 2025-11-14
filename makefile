CC=gcc
BINARIES=graph graph_debug
OBJS = main.o graph.o

release: $(OBJS)
	$(CC) -o graph $(OBJS)

debug: $(OBJS)
	$(CC) -Wall -o graph_debug $(OBJS)

main.o: main.c
	$(CC) -c main.c

graph.o: graph.c graph.h
	$(CC) -c graph.c

clean:
	rm -f $(BINARES) *.o