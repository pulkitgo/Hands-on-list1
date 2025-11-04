/*
============================================================================
Name : 16.b

Author : Pulkit Goyal

Description : Write a C program, use read lock.

Date: 29th Aug,2025
============================================================================
*/

/*  O/P:
Waiting for read lock...
Read lock acquired.


Lock released.  //after pressing enter
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>
int main() {
    int fd;
    struct flock fl;
    ssize_t bytes;
    char buffer[512];
    fd = open("myfile.txt", O_CREAT | O_RDONLY, 0664);
    if (fd == -1) {
        fprintf(stderr, "Error: could not open file\n");
        return 1;
    }
    
    fl.l_type = F_RDLCK;
    fl.l_whence = SEEK_SET;
    fl.l_start = 0;
    fl.l_len = 0;
    puts("Waiting for read lock...");
    if (fcntl(fd, F_SETLKW, &fl) == -1) {
        fprintf(stderr, "Error: could not set lock\n");
        close(fd);
        return 1;
    }
    puts("Read lock acquired.");
    bytes = read(fd, buffer, sizeof(buffer));
    if (bytes > 0) {
        write(STDOUT_FILENO, buffer, bytes);
    }
    getchar();
    fl.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &fl);
    puts("Lock released.");
    close(fd);
    return 0;
}
