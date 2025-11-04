/*
============================================================================
Name : 6

Author : Pulkit Goyal

Description : Write a C, Take an input with read() and print it with write(),
with 1 we can print data on screen(standard output) and with fd we can write data in file by using fd.

Date: 24th Aug,2025
============================================================================
*/

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<errno.h>
#include<string.h>
int main()
{
	char fullname[30];
	int fd=open("file.txt",0666); 
	read(0,fullname,sizeof(fullname));
	write(1,fullname,strlen(fullname));
	write(fd,fullname,strlen(fullname));
	close(fd);
	return 0;
}
