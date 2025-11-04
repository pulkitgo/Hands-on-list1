
/*
============================================================================
Name : 11

Author : Pulkit Goyal

Description : Write a C program, use dup, dup2, fnctl for duplicate, then append with both original and duplicate file description on the file.

Date: 26th Aug,2025
============================================================================
*/

/*O/P: fd1=3 fd2=4 fd3=5 fd4=6*/

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<errno.h>
#include<fcntl.h>
#include<string.h>
int main()
{
	int fd1=open("file.txt",O_RDWR | O_APPEND,0644);
	int fd2=dup(fd1);
	int fd3=dup2(fd1,5);
	int fd4=fcntl(fd1,F_DUPFD,5);
	printf("fd1=%lu fd2=%lu fd3=%lu fd4=%lu\n",(unsigned long)fd1,(unsigned long)fd2,(unsigned long)fd3,(unsigned long)fd4);
	char s1[30]="this will add with fd1.\n";
	write(fd1,s1,strlen(s1));
	char s2[30]="this will add with fd2.\n";
	write(fd2,s2,strlen(s2));
	dup2(fd1,1);
	printf("Hello\n");
	close(fd1);
	return 0;
}
