/*
============================================================================
Name : 27a

Author : Pulkit Goyal

Description : Write a C program, use execl. 

Date: 5st Sep,2025
============================================================================
*/

#include<stdio.h>
#include<unistd.h>

int main(int argc, char* argv[])
{
    execlp(argv[1], argv[2], NULL);
    return 0;
}
