exec = zeux.out
sources = $(wildcard src/*.c)
objects = $(sources:.c=.o)
flags = -g


$(exec): $(objects)
	gcc $(objects) $(flags) -o $(exec)

%.o: %.c include/%.h
	gcc -c $(flags) $< -o $@

install:
	make
	cp ./zeux.out /usr/local/bin/zeux

clean:
	-rm *.out
	-rm *.o
	-rm src/*.o


