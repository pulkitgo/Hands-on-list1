/*
============================================================================
Name : 21

Author : Pulkit Goyal

Description : Write a C program, use fork() to print parent and child PID. 

Date: 2nd Aug,2025
============================================================================
*/

/* O/P:
child PID: 58112, parent PID: 58111
parent PID: 58111
*/

#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>

int main(){
    int child = fork();  //return 0 for child and >0 for parent.
    if(child < 0){
        perror("fork failed");
        return -1;
    }

    else if(child == 0){
        printf("child PID: %d, parent PID: %d\n", getpid(), getppid());
    }
    else{
        wait(NULL);  // wait for child to save it from being orphan.
        printf("parent PID: %d\n", getpid());
    }
    return 0;
}
