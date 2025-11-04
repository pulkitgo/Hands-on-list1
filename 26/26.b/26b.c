/*
============================================================================
Name : 26b

Author : Pulkit Goyal

Description : Write a C program, pass some input to executable program by argv. 

Date: 5st Sep,2025
============================================================================
*/

#include<stdio.h>
#include<unistd.h>

int main(int argc, char* argv[])
{
    
    execv(argv[1], &argv[1]);
    return 0;
}
