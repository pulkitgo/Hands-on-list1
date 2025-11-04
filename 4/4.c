/*
============================================================================
Name : 4

Author : Pulkit Goyal

Description : Write a C,Opened a file using O_CREAT,O_EXCL and run it twice give us error with errno=EEXIST.

Date: 24th Aug,2025
============================================================================
*/

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<errno.h>
int main()
{
	const char *filename="file.txt";
	int fd;
	fd=open(filename,O_CREAT|O_EXCL,0644);
	if(fd==-1)
	{
		printf("Error while opening file\n");
		if(errno==EEXIST)
			printf("FILE EXISTS.\n");	
	}
	return 0;
}
