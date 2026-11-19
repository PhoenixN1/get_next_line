#include "get_next_line.h"
#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>

// // int main(void)
// // {
// //     int fd;
// //     ssize_t bytes;
// //     char buffer[BUFFER_SIZE+1];

// //     fd = open("text.txt", O_RDONLY);
// //     if (fd == -1)
// //         {
// // 			printf("error");
// // 			return (1);
// // 		}

// //     bytes = read(fd, buffer, BUFFER_SIZE);
// //     if (bytes == -1)
// //         return (1);

// //     buffer[bytes] = '\0';
// //     printf("Bytes read: %zd\n", bytes);
// //     printf("Content: %s\n", buffer);

// //     close(fd);
// //     return (0);
// // }
#include <fcntl.h>
#include <unistd.h>

// int main(void)
// {
//     int fd;
//     // fd = open("file.txt", O_WRONLY);
//     fd = open("file2.txt", O_WRONLY | O_CREAT);
//     if (fd == -1)
//         return (1);
//     write(fd, "what", 4);
//     close(fd);
//     return (0);
// }

int main()
{
    int fd;
    char    *line;
    int i = 0;
    fd = open("file.txt",O_RDWR); // read and 
    while((line = get_next_line(fd)))
    {
        printf("line %d => %s", i, line);
        free(line);
        i++;
    }
    close(fd);
    return 0;
}