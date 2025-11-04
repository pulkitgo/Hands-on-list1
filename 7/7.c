/*
============================================================================
Name : 7

Author : Pulkit Goyal

Description : Write a C, copy a file's content to other file(assumed files exists already).

Date: 24th Aug,2025
============================================================================
*/

/*
 O/P: dest have same content as src after running.
*/

#include<stdio.h>
#include<unistd.h>
#include<string.h>
#include<fcntl.h>
#include<errno.h>
int main()
{
	int fd1=open("src.txt",O_RDONLY,0666), fd2=open("dest.txt",O_WRONLY,0666);
	char s[100];
	read(fd1,s,sizeof(s));
	write(fd2,s,strlen(s));
	return 0;
}
