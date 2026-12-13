*This project has been created as part of the 42 curriculum by momellou.*

# Get Next Line

## Description

**Get Next Line** is a project written in C. The goal is to create a function that reads a file descriptor one line at a time.

The function returns one line each time it is called, including the `\n` character when present.

This project introduces important C concepts such as:

- Static variables.
- File descriptors.
- The `read()` function.
- Dynamic memory allocation.
- Buffer management.

## Function

```c
char    *get_next_line(int fd);
```

**Return values:**
- A string containing the next line.
- `NULL` when there is nothing left to read or an error occurs.

## Instructions

### Compilation

Compile the project using:

```bash
cc -Wall -Wextra -Werror get_next_line.c get_next_line_utils.c
```

You can also define a custom buffer size:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c
```

### Usage

Include the header in your C file:

```c
#include "get_next_line.h"
```

Example:

```c
#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int     fd;
    char    *line;

    fd = open("file.txt", O_RDONLY);
    if (fd < 0)
        return (1);

    while ((line = get_next_line(fd)) != NULL)
    {
        printf("%s", line);
        free(line);
    }
    return (0);
}
```

## Algorithm

The project uses a **static variable** to preserve unread data between function calls.

The algorithm works in three main steps:

1. **Read:** Use `read()` to read data from the file descriptor into a buffer.
2. **Extract:** Find the newline character (`\n`) and extract the next line.
3. **Save:** Keep the remaining data in the static variable for the next function call.

This approach allows the function to read one line at a time without reading the entire file into memory.

## Bonus

The bonus part supports multiple file descriptors simultaneously.

It allows the function to remember the reading position of each file descriptor independently.

## Resources

- Linux read() manual
- Linux open() manual

### AI Usage

AI was used as a learning assistant to:

- Understand C concepts and static variables.
- Clarify file descriptors and the `read()` function.
- Help understand memory management and debugging.

All implementation and testing were part of the learning process.

---

**Author:** momellou

**Language:** C

**School:** 1337 / 42 Network