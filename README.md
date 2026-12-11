# get_next_line

A 42 project that returns one line at a time from a file descriptor. The implementation supports configurable buffer sizes through `BUFFER_SIZE`.

## API

```c
char *get_next_line(int fd);
```

It returns a newly allocated line including its newline character when present. It returns `NULL` on end-of-file or read failure.

## Build example

There is no standalone executable or Makefile in this repository. Compile the source with a test program:

```bash
cc -Wall -Wextra -Werror -DBUFFER_SIZE=32 \
	get_next_line.c get_next_line_utils.c main.c -o gnl
```

Example:

```c
#include <fcntl.h>
#include <stdio.h>
#include "get_next_line.h"

int main(void)
{
	int fd = open("file.txt", O_RDONLY);
	char *line;

	while ((line = get_next_line(fd)) != NULL)
	{
		printf("%s", line);
		free(line);
	}
	close(fd);
	return (0);
}
```
