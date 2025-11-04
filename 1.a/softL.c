/*
============================================================================
Name : 1.a

Author : Pulkit Goyal

Description : Write a C, Creating Soft Link. There is a folder with C-program have a file that we want to link with soft link, soft linked file will show in current folder.

Date: 24th Aug,2025
============================================================================
*/
#include<stdio.h>
#include<unistd.h>
int main()
{
	const char* link_name="./SoftlyLinked.txt";
	const char* target="./folder/SoftlyLinked.txt";	
	if(symlink(target,link_name)==0)
	{
		printf("Linked\n");
	}
	else
	{
		printf("Not Linked :<\n");
		return 1;
	}
	return 0;
}
