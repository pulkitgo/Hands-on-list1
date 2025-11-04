/*
============================================================================
Name : 23

Author : Pulkit Goyal

Description : Write a C program, make Zombie process(child works end but parent neither terminates itself nor terminates child) 

Date: 2st Sep,2025
============================================================================
*/

/*
O/P:
	parent PID: 58433, child PID: 58434  at click
	but end in 30 sec.
		
*/

#include<stdio.h>
#include<unistd.h>

int main(){
    int child = fork();
    if(child>0){
        printf("parent PID: %d, child PID: %d\n", getpid(), child);
        sleep(30); //child created but not terminates atleast until parent dont call wait or terminate makes child zombie.
    }
    return 0;
}
