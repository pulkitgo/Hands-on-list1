/*
============================================================================
Name : 27d

Author : Pulkit Goyal

Description : Write a C program, use execv. 

Date: 5th Sep,2025
============================================================================
*/

#include<stdio.h>
#include<unistd.h>

int main(int argc, char* argv[])
{
    execv("/bin/ls", &argv[1]);
    return 0;
}
