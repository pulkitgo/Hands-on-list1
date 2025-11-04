/*
============================================================================
Name : 27b

Author : Pulkit Goyal

Description : Write a C program, use execlp. 

Date: 5st Sep,2025
============================================================================
*/

#include<stdio.h>
#include<unistd.h>

int main(int argc, char* argv[])
{
    execlp("/bin/ls", argv[1], argv[2], NULL);
    return 0;
}
