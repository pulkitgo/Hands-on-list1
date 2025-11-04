/*
============================================================================
Name : 27e

Author : Pulkit Goyal

Description : Write a C program, use execvp. 

Date: 5st Sep,2025
============================================================================
*/

#include<stdio.h>
#include<unistd.h>

int main(int argc, char* argv[])
{
    execvp(argv[1], &argv[1]);
    return 0;
}
