/*
============================================================================
Name : 1.b

Author : Pulkit Goyal

Description : Write a C, Creating Hard Link. We take a folder with C-file which have the file we want to hardlinked.

Date: 24th Aug, 2025.
============================================================================
*/
#include<unistd.h>
#include<stdio.h>
#include<errno.h>
int main()
{
	const char* target="./folder/hardfile.txt";
	const char* link_name="./hardfile.txt";
	if(link(target,link_name)==0)
		printf("Hard link created\n");
	else
	{
		perror("Error");
		return 1;
	}
}
