/*
============================================================================
Name : 1.c

Author : Pulkit Goyal

Description : Write a C, Creating Fifo file in one terminal and open second terminal. Read fifo file(with cat) in second terminal(which holds the second terminal) and put message into fifo file with (echo "message" > fifo) in first terminal. This output for first terminal goes as input of second terminal.

Date: 24th Aug, 2025.
============================================================================
*/
#include <sys/stat.h>
#include <stdio.h>
#include <errno.h>
#include <string.h>

int main() {
        const char *fifo = "./fifo";
        int file = mkfifo(fifo, 0666);
        if (file == -1) {
                if (errno == EEXIST) {
                        printf("Fifo already exists\n");
                } else {
                        printf("Fifo not formed: %s\n", strerror(errno));
                        return 1;
                }
        } else {
                printf("Fifo created\n");
        }
        return 0;
}

