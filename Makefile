CC = gcc
CFLAGS = -std=c11 -Wall -Wextra

TEST = src/main.c
SOURCES = src/array.c src/sorting.c
HEADERS = include/array.h include/sorting.h

run: build/test
	./build/test

build/test: $(TEST) $(SOURCES) $(HEADERS)
	mkdir -p build
	$(CC) $(CFLAGS) -Iinclude $(TEST) $(SOURCES) -o build/test

clean:
	rm -rf build

.PHONY: run clean