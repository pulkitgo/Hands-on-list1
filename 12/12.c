/*
============================================================================
Name : 12

Author : Pulkit Goyal

Description : Write a C program, use fcntl for getting mode of file.

Date: 26th Aug,2025
============================================================================
*/

/*
O/P: fd1 have 0 which is for O_RDONLY
fd2 have 1 which is for O_WRONLY
fd3 have 2 which is for O_RDWR
 */

#include<fcntl.h>
#include<stdio.h>
#include<unistd.h>
int main()
{
	int fd1=open("file.txt",O_RDONLY);
	int fd2=open("file.txt",O_WRONLY);
	int fd3=open("file.txt",O_RDWR);
	int flag1=fcntl(fd1,F_GETFL),flag2=fcntl(fd2,F_GETFL),flag3=fcntl(fd3,F_GETFL);
	printf("fd1 have %d which is for O_RDONLY\n",(flag1 & O_ACCMODE)==O_RDONLY?O_RDONLY:(flag1 & O_ACCMODE)==O_WRONLY?O_WRONLY:O_RDWR);
	printf("fd2 have %d which is for O_WRONLY\n",(flag2 & O_ACCMODE)==O_RDONLY?O_RDONLY:(flag2 & O_ACCMODE)==O_WRONLY?O_WRONLY:O_RDWR);
	printf("fd3 have %d which is for O_RDWR\n",(flag3 & O_ACCMODE)==O_RDONLY?O_RDONLY:(flag3 & O_ACCMODE)==O_WRONLY?O_WRONLY:O_RDWR);
	close(fd1);
	close(fd2);
	close(fd3);
	return 0;
}
