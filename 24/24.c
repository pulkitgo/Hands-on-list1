/*
============================================================================
Name : 24

Author : Pulkit Goyal

Description : Write a C program, create orphan process(parent ends but child still running). 

Date: 3st Sep,2025
============================================================================
*/

/*
   child PID: 58682, parent PID: 58681
pulkit@pulkit-HP-250-G7-Notebook-PC:~/Documents/SS/24$ In child process, parent PID now: 1896

*/

#include<stdio.h>
#include<unistd.h>

int main(){
    int child = fork();
    if(child){
        sleep(1); //parent process terminates in 1second. 
        return 0;
    }
    else{
        printf("child PID: %d, parent PID: %d\n", getpid(), getppid());
        sleep(2); // while child process go for 2 second and then terminates so it is consider as ophan process.
        printf("In child process, parent PID now: %d\n", getppid());
        return 0;
    }
}
