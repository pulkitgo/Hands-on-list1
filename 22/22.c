/*
============================================================================
Name : 22

Author : Pulkit Goyal

Description : Write a C program, take output from parent and child process in a file. 

Date: 2st Sep,2025
============================================================================
*/

/* O/P in file:
Run by parent.
Child process write this.
  */

#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>
#include<fcntl.h>
#include<string.h>
int main(){
    int fd = open("file.txt", O_WRONLY);
    int child = fork();
    char *s;
    if(child < 0)
    {
        perror("fork");
        return -1;
    }
    else if(child == 0)
    {
	s="Child process write this.\n";
        write(fd,s,strlen(s));
    }
    else
    {
	s="Run by parent.\n";
        write(fd,s,strlen(s));
    }
    close(fd);
    return 0;
}
