/*
============================================================================
Name : 16.a

Author : Pulkit Goyal

Description : Write a C program, implement Write lock.

Date: 29th Aug,2025
============================================================================
*/

/*
O/P:
Waiting for write lock...
Write lock acquired.


Lock released.   //after pressing enter

*/


#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>


int main() {
    int fd;
    struct flock fl;
    ssize_t bytes;
    char buffer[512]="This is locked for writing";

    fd = open("myfile.txt", O_CREAT | O_WRONLY, 0664);
    if (fd == -1) {
        fprintf(stderr, "Error: could not open file\n");
        return 1;
    }

    fl.l_type = F_WRLCK;
    fl.l_whence = SEEK_SET;
    fl.l_start = 0;
    fl.l_len = 0;

    puts("Waiting for write lock...");
    if (fcntl(fd, F_SETLKW, &fl) == -1) {
        fprintf(stderr, "Error: could not set lock\n");
        close(fd);
        return 1;
    }
    puts("Write lock acquired.");

    bytes = read(STDIN_FILENO, buffer, sizeof(buffer));
    if (bytes > 0) {
        write(fd, buffer, bytes);
    }
    getchar();
    fl.l_type = F_UNLCK;
    fcntl(fd, F_SETLKW, &fl);
    puts("Lock released.");
    close(fd);
    return 0;
}
