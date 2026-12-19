CC = gcc
CFLAGS = -Wall -Wextra -g

TARGET = Ron

SRC = src/main.c test/lexer.c

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)
