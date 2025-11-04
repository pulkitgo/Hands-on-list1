/*
============================================================================
Name : 25

Author : Pulkit Goyal

Description : Write a C program, use waitpid to choose which child to wait for. 

Date: 3st Sep,2025
============================================================================
*/

/*
O/P:
12
child1 PID: 58831 parent PID: 58830
parent process PID while waiting: 58830

 * */

#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>

int main(){
    
    int child1, child2, child3;
    
    child1 = fork();
    if(child1==0){
        getchar();
        printf("child1 PID: %d parent PID: %d\n", getpid(), getppid());
        return 0;
    }
    
    child2 = fork();
    if(child2==0){
        getchar();
        printf("child2 PID: %d parent PID: %d\n", getpid(), getppid());
        return 0;
    }

    child3 = fork();
    if(child3==0){
        getchar();
        printf("child3: pid = %d parent pid = %d\n", getpid(), getppid());
        return 0;
    }

    waitpid(child1, NULL, 0);
    printf("parent process PID while waiting: %d\n", getpid());
    return 0;
}
