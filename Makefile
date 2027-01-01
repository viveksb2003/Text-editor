CC = gcc
CFLAGS = -Wall -Wextra -std=c99

TARGET = text_editor

$(TARGET): text_editor.c
	$(CC) $(CFLAGS) text_editor.c -o $(TARGET)

clean:
	rm -f $(TARGET)
