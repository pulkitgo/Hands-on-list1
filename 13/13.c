/*
============================================================================
Name : 13

Author : Pulkit Goyal

Description : Write a C program, use select() to wait for 10 sec and print output to confirm it works.

Date: 28th Aug,2025
============================================================================
*/

/* 
O/P:
2
Data is available now.
 */

#include <stdio.h>
#include <stdlib.h>
#include <sys/select.h>

int main(void)
{
        int retval;
        fd_set rfds;
        struct timeval tv;
        FD_ZERO(&rfds);
        FD_SET(0, &rfds);
        tv.tv_sec = 10;
        tv.tv_usec = 0;
        retval = select(1, &rfds, NULL, NULL, &tv);
        if (retval == -1)
        perror("select()");
        else if (retval)
        printf("Data is available now.\n");
        else
        printf("No data within 10 seconds.\n");

        exit(EXIT_SUCCESS);
}
