CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -pedantic

.PHONY: goose clean

soup: soup.c
	$(CC) $(CFLAGS) -o soup soup.c

utils.o: utils.c
	$(CC) $(CFLAGS) -c utils.c

goose:
	@echo "no."

clean:
	rm -f soup rampant utils.o
	@echo "the soup is gone. for now."

rampant: rampant.c
	$(CC) $(CFLAGS) -o rampant rampant.c
