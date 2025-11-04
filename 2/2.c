/*
============================================================================
Name : 2

Author : Pulkit Goyal

Description : Write a C, Infinite loop and then get pid using (./compiled_file &) and then use cat to read /proc/PID/status.

Date: 24th Aug,2025
============================================================================
*/

/*
 O/P: give status on "cat proc/pid/status"
*/


#include <stdio.h>
#include <unistd.h>

int main()
{
    while(1)
    {
	sleep(2);	    
    }
    return 0;
}
