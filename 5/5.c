/*
============================================================================
Name : 5

Author : Pulkit Goyal

Description : Write a C, create 5 files having infinite loop

Date: 24th Aug,2025
============================================================================
*/


#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include <errno.h>
#include <fcntl.h>
int main() {
    int files[5];
    char filename[20];
    for (int i = 0; i >=0; i++) {
        if(i<5)
	{
		snprintf(filename, sizeof(filename), "file_%d.txt", i+1);
        	files[i] = open(filename,O_CREAT, 0644);
        	if (files[i]==-1) {
         		printf("Failed.\n");
        	}
	}	
	else if(i>=5 && i<10)
		close(files[i-5]);
	else
		sleep(1);
    }
    
    return 0;
};
