/*
============================================================================
Name : 17(print new ticket number)

Author : Pulkit Goyal

Description : Write a C program, Online ticket simulation(print new ticket number).

Date: 31th Aug,2025
============================================================================
*/

/*
 O/P
Acquiring write lock...
Lock acquired.
Enter new ticket number: 1
Lock released.
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>


int main() {
    int fd = open("store.txt", O_WRONLY | O_CREAT, 0644);
    if (fd == -1) {
        perror("Could not open file");
        return 1;
    }

    struct flock fl;
    fl.l_type = F_WRLCK;
    fl.l_whence = SEEK_SET;
    fl.l_start = 0;
    fl.l_len = 0;

    puts("Acquiring write lock...");
    if (fcntl(fd, F_SETLKW, &fl) == -1) {
        perror("Lock failed");
        close(fd);
        return 1;
    }
    puts("Lock acquired.");

    int ticket;
    printf("Enter new ticket number: ");
    scanf("%d", &ticket);
    if (write(fd, &ticket, sizeof(ticket)) == -1) {
        fl.l_type = F_UNLCK;
        fcntl(fd, F_SETLK, &fl);
        perror("Write failed");
        close(fd);
        return 1;
    }
    getchar();
    fl.l_type = F_UNLCK;
    fcntl(fd, F_SETLKW, &fl);
    puts("Lock released.");
    close(fd);
    return 0;
}

