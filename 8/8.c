/*
============================================================================
Name : 8

Author : Pulkit Goyal

Description : Write a C program, which print whole file such that one line read first then got printed and repeat for next line until file ends.

Date: 26th Aug,2025
============================================================================
*/

/*
 O/P: print the content of the file line-by-line on terminal.
*/

#include<string.h>
#include<stdio.h>
#include<unistd.h>
#include<errno.h>
#include<fcntl.h>
int main()
{
	FILE *filename=fopen("file.txt","r");
	char line[256];
	if(filename==NULL)
	{
		perror("Something wrong in printing.\n");
		return 1;
	}
	while(fgets(line,256,filename)!=NULL)
	{
		printf("%s",line);
		fflush(stdout);
		sleep(1);
	}
	return 0;
}
