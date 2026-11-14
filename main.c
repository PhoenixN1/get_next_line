#include "get_next_line.h"
#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>

int main(void)
{
    int fd;
    ssize_t bytes;
    char buffer[BUFFER_SIZE+1];

    fd = open("text.txt", O_RDONLY);
    if (fd == -1)
        {
			printf("error");
			return (1);
		}

    bytes = read(fd, buffer, BUFFER_SIZE);
    if (bytes == -1)
        return (1);

    buffer[bytes] = '\0';
    printf("Bytes read: %zd\n", bytes);
    printf("Content: %s\n", buffer);

    close(fd);
    return (0);
}
