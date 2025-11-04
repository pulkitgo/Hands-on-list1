/*
============================================================================
Name : 26a

Author : Pulkit Goyal

Description : Write a C program, execute executable program. 

Date: 5st Sep,2025
============================================================================
*/

#include<stdio.h>
#include<unistd.h>

int main()
{
    execlp("ls", "-la", NULL);
    return 0;
}
