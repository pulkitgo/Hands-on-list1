/*
============================================================================
Name : 3

Author : Pulkit Goyal

Description : Write a C, Create a file using creat() system call and print the file descriptor(fd) 

Date: 24th Aug,2025
============================================================================
*/

/*
 O/P: prints either of message on terminal with creating a file with fd print or return an error message. 
*/

#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
int main()
{
	const char *filename="file.txt";
	int fd;  // const with this make it only readable which is not allowed as fd is assigned runtime(dynamic) and const make var read only.
	fd=creat(filename,0644);
	if(fd==2)
	{
		printf("Error occured.\n");
	}
	else
	{
		printf("File descriptor: %d\n",fd);
	}
	close(fd);
}
