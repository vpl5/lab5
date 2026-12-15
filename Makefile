CC = gcc
CFLAGS = -Wall -Wextra

.PHONY: all test clean

all: app

app: src/main.c src/calculator.c
	$(CC) $(CFLAGS) src/main.c src/calculator.c -o app

test: tests/test.c src/calculator.c
	$(CC) $(CFLAGS) tests/test.c src/calculator.c -o test_runner
	./test_runner

clean:
	rm -f app test_runner *.o src/*.o tests/*.o *.out

