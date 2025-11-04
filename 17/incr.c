/*
============================================================================
Name : 17(increment)

Author : Pulkit Goyal

Description : Write a C program, Online ticket simulation(increment ticket).

Date: 31th Aug,2025
============================================================================
*/

/*  O/P:
Acquiring read lock...
Lock acquired.
Updated ticket number: 1
Lock released.
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>


int main() {
    int fd = open("store.txt", O_RDWR);
    if (fd == -1) {
        perror("Could not open file");
        return 1;
    }

    struct flock fl;
    fl.l_type = F_RDLCK;
    fl.l_whence = SEEK_SET;
    fl.l_start = 0;
    fl.l_len = 0;

    puts("Acquiring read lock...");
    if (fcntl(fd, F_SETLKW, &fl) == -1) {
        perror("Lock failed");
        close(fd);
        return 1;
    }
    puts("Lock acquired.");

    int ticket;
    if (read(fd, &ticket, sizeof(ticket)) == -1) {
        fl.l_type = F_UNLCK;
        fcntl(fd, F_SETLK, &fl);
        perror("Read failed");
        close(fd);
        return 1;
    }

    ticket++;
    lseek(fd, 0, SEEK_SET);
    if (write(fd, &ticket, sizeof(ticket)) == -1) {
        fl.l_type = F_UNLCK;
        fcntl(fd, F_SETLK, &fl);
        perror("Write failed");
        close(fd);
        return 1;
    }
    printf("Updated ticket number: %d\n", ticket);
    getchar();
    fl.l_type = F_UNLCK;
    fcntl(fd, F_SETLKW, &fl);
    puts("Lock released.");
    close(fd);
    return 0;
}
