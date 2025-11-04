/*
============================================================================
Name : 15

Author : Pulkit Goyal

Description : Write a C program, use environment variable (work as key value exported in conole).

Date: 29th Aug,2025
============================================================================
*/

/*
O/P: export API_KEY=test
     ./15 
     test
*/

#include<stdio.h>
#include<stdlib.h>
int main()
{
	char *env=getenv("API_KEY");
	printf("%s\n",env);
	return 0;
}
