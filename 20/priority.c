/*
============================================================================
Name : priority_demo.c
Author : Pulkit Goyal
Description : Program to find and modify process priority using nice values
Date: 2th Sep, 2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/time.h>
#include <sys/resource.h>
#include <string.h>

void print_priority_info() {
    pid_t pid = getpid();
    int priority;
    
    priority = getpriority(PRIO_PROCESS, pid);
    
    printf("Process ID: %d\n", pid);
    printf("Current Priority (Nice Value): %d\n", priority);

    if (priority < -15) {
        printf("Priority Level: Very High\n");
    } else if (priority < -15) {
        printf("Priority Level: High\n");
    } else if (priority >= -5 && priority <=5) {
        printf("Priority Level: Default\n");
    } else if (priority < 14) {
        printf("Priority Level: Low\n");
    } else {
        printf("Priority Level: Very Low\n");
    }
}

int main() {
    print_priority_info();
    for (int i = 1; i <= 5; i++) {
        printf("*");
        fflush(stdout);
        sleep(1);
    }
    return 0;
}