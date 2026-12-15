CC = gcc
CFLAGS = -Wall -Wextra

all: app

app: src/main.c src/calc.c
	$(CC) $(CFLAGS) src/main.c src/calc.c -o app

test: tests/test_calc.c src/calc.c
	$(CC) $(CFLAGS) tests/test_calc.c src/calc.c -o test
	./test

clean:
	rm -f app test_runner *.o src/*.o tests/*.o *.out
