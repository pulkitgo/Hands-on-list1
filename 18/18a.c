/*
============================================================================
Name : 18a

Author : Pulkit Goyal

Description : Write a C program, implement write lock on ticket system.

Date: 31th Aug,2025
============================================================================
*/

/* O/P:
 Record number to update: 1
Requesting write lock...
Write lock granted.
Enter new character value: 1
Lock released.

 * */

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>


int main() {
    int fd = open("store.txt", O_WRONLY);
    if (fd == -1) {
        perror("Could not open file");
        return 1;
    }

    int rec_num;
    printf("Record number to update: ");
    scanf("%d", &rec_num);
    rec_num--;

    struct flock fl;
    fl.l_type = F_WRLCK;
    fl.l_whence = SEEK_SET;
    fl.l_start = rec_num * 2;
    fl.l_len = 2;

    puts("Requesting write lock...");
    if (fcntl(fd, F_SETLKW, &fl) == -1) {
        perror("Lock error");
        close(fd);
        return 1;
    }
    puts("Write lock granted.");

    char new_val;
    printf("Enter new character value: ");
    scanf(" %c", &new_val);
    lseek(fd, rec_num * 2, SEEK_SET);
    write(fd, &new_val,1);
    getchar();
    fl.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &fl);
    close(fd);
    puts("Lock released.");
    return 0;
}
