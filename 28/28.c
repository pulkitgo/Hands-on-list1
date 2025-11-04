/*
============================================================================
Name : 28

Author : Pulkit Goyal

Description : Write a C program, check FIFO, RR min-max priority. 

Date: 6th Sep,2025
============================================================================
*/

#include<stdio.h>
#include<sched.h>
#include<errno.h>
int main()
{
    int pr=sched_get_priority_max(SCHED_FIFO);
    if(pr!=-1)
	    printf("maximum real time priority value(FIFO): %d\n", pr);
    else return 1;
    pr=sched_get_priority_min(SCHED_FIFO);
    if(pr!=-1)
    	printf("minimum real time priority value(FIFO): %d\n", pr);
    else return 1;
    pr=sched_get_priority_max(SCHED_RR);
    if(pr!=-1)
     	printf("maximum real time priority value(RR): %d\n", pr);
    else return 1;
    pr=sched_get_priority_min(SCHED_RR);
    if(pr!=-1)
    	printf("minimum real time priority value(RR): %d\n", pr);
    else return 1;
    return 0;
}
