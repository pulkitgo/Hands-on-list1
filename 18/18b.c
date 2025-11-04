/*
============================================================================
Name : 18b

Author : Pulkit Goyal

Description : Write a C program, implement read lock on ticket system.

Date: 31th Aug,2025
============================================================================
*/

/* O/P
Enter record number to read: 1
Requesting read lock...
Read lock granted.
Lock released.
Record value: 1
 */

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>


int main() {
    int fd = open("store.txt", O_RDONLY);
    if (fd == -1) {
        perror("Could not open file");
        return 1;
    }

    int rec_num;
    printf("Enter record number to read: ");
    scanf("%d", &rec_num);
    rec_num--;

    struct flock fl;
    fl.l_type = F_RDLCK;
    fl.l_whence = SEEK_SET;
    fl.l_start = rec_num * 2;
    fl.l_len = 2;

    puts("Requesting read lock...");
    if (fcntl(fd, F_SETLKW, &fl) == -1) {
        perror("Lock error");
        close(fd);
        return 1;
    }
    puts("Read lock granted.");

    lseek(fd, rec_num * 2, SEEK_SET);
    char value;
    read(fd, &value, 1);
    // getchar();
    // printf("Enter a character.");
    // getchar();
    fl.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &fl);
    close(fd);
    puts("Lock released.");

    printf("Record value: %c\n", value);
    return 0;
}
