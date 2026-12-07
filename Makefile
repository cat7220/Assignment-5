CC = gcc
CFLAGS = -Wall
OBJS = main.o storage.o display.o validate.o

contactbook: $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o contactbook

%.o: %.c
	$(CC) $(CFLAGS) -c $<

clean:
	rm -f *.o contactbook
