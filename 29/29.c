/*
============================================================================
Name : 29

Author : Pulkit Goyal

Description : Write a C program, schedule fifo rr policy. 

Date: 6th Sep,2025
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sched.h>

void print_policy(int pol) {
    switch(pol) {
        case 0:
            puts("Scheduling policy: SCHED_OTHER");
            break;
        case 1:
            puts("Scheduling policy: SCHED_FIFO");
            break;
        case 2:
            puts("Scheduling policy: SCHED_RR");
            break;
        default:
            puts("Unknown scheduling policy");
    }
}

int main() {
    int current_policy = sched_getscheduler(0);
    print_policy(current_policy);

    int val;
    scanf("%d", &val);

    struct sched_param sp;
    sp.sched_priority = (val>0) ? 1 : 0;

    sched_setscheduler(0, val, &sp);

    int new_policy = sched_getscheduler(0);
    print_policy(new_policy);
    return 0;
}
