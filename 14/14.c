/*
============================================================================
Name : 14

Author : Pulkit Goyal

Description : Write a C program, check and return the file type taking file nameas input from terminal(console).

Date: 28th Aug,2025
============================================================================
*/

/*
 O/P: ./14 file.txt
Given file is a: regular file
*/

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>
#include<sys/stat.h>
int main(int argc,char *s[])
{
	struct stat file_info;
	stat(s[1],&file_info);
	// printf("%s",s[argc-1]);
	printf("Given file is a: ");
	if(S_ISREG(file_info.st_mode))	printf("regular file\n");
	else if(S_ISDIR(file_info.st_mode))  printf("directory\n");
	else if(S_ISLNK(file_info.st_mode))  printf("symbolik link\n");
	else if(S_ISFIFO(file_info.st_mode))  printf("fifo file\n");
	else if(S_ISCHR(file_info.st_mode))  printf("character device\n");
	else if(S_ISBLK(file_info.st_mode))  printf("block file");
	else if(S_ISSOCK(file_info.st_mode))  printf("socket");
	else printf("UNKNOWN FILE TYPE");
	return 0;
}
