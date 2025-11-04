/*
============================================================================
Name : 27c

Author : Pulkit Goyal

Description : Write a C program, use execle. 

Date: 5st Sep,2025
============================================================================
*/

#include<stdio.h>
#include<unistd.h>

int main(int argc, char* argv[])
{
    execle("/bin/ls", argv[1], argv[2], NULL, NULL);
    return 0;
}
