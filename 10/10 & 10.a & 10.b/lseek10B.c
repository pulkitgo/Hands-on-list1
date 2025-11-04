/*
============================================================================
Name : 10 & 10.a & 10.b

Author : Pulkit Goyal

Description : Write a C program, print 10 bytes then use lseek to file pointer point at 10 then print 10 bytes. (a) check lseek returned value, take the file and print it with od(display file in given type).

Date: 26th Aug,2025
============================================================================
*/


#include<stdio.h>
#include<string.h>
#include<fcntl.h>
#include<unistd.h>
#include<stdlib.h>
int main()
{
	char *s="this message is definately more than 10 Bytes.";
	//FILE* fd=fopen("file.txt","rw");
	int fd1=open("file.txt",O_CREAT | O_RDWR,0666);
	write(fd1,s,10);
	printf("%ld\n",lseek(fd1,10,SEEK_SET));
	write(fd1,"\n",1);
	write(fd1,s,10);

	system("od -c file.txt");
	close(fd1);
	return 0;
}
