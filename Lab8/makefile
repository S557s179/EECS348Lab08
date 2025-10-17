CC = gcc
CFLAGS = -Wall -Wextra -std=c99

# all: nfl_score temp_converter

nfl_score: nfl_score.c
	$(CC) $(CFLAGS) -o nfl_score nfl_score.c

temp_converter: temp_converter.c
	$(CC) $(CFLAGS) -o temp_converter temp_converter.c

clean:
	rm -f nfl_score temp_converter
