/*
============================================================================
Name : 19

Author : Pulkit Goyal

Description : Write a C program, time taken taken to implement getpid. 

Date: 1st Sep,2025
============================================================================
*/

/*
  PID : 57751
Total time for getting pid : 0.000007658 seconds

*/

#include<stdio.h>
#include<x86intrin.h>
#include<unistd.h>
#include<stdint.h>

int main(){
    unsigned long long s, e;
    int pid;

    s =__rdtsc();
    pid=getpid();
    e =__rdtsc();

    printf("PID : %d\n", pid);
    printf("Total time for getting pid : %.9f seconds\n", (e - s)/2.5e9);
    return 0;
}
