/*
============================================================================
Name : 9

Author : Pulkit Goyal

Description : Write a C program, Save various info like inode, uid, gid, etc using struct stat.

Date: 26th Aug,2025
============================================================================
*/

/*
 * O/P:
 Inode-6947038
#of HardLinks-1
User ID-1000
Group ID-1000
Size-0
Bloak size-4096
#of Blocks-0
time of last access-Sun Sep  7 19:42:29 2025

time of last modification-Sun Sep  7 19:42:38 2025

time of last change-Sun Sep  7 19:42:38 2025

*/

#include<stdio.h>
#include<sys/stat.h>
#include<unistd.h>
#include<fcntl.h>
#include<time.h>
int main()
{
        struct stat file_stat;
        FILE *filepath=fopen("file.txt","w");
        stat("file.txt",&file_stat);
        fprintf(filepath,"Inode-%lu\n",(unsigned long)file_stat.st_ino);
        fprintf(filepath,"#of HardLinks-%ld\n",(unsigned long)file_stat.st_nlink);
        fprintf(filepath,"User ID-%lu\n",(unsigned long)file_stat.st_uid);
        fprintf(filepath,"Group ID-%lu\n",(unsigned long)file_stat.st_gid);
        fprintf(filepath,"Size-%lu\n",(unsigned long)file_stat.st_size);
        fprintf(filepath,"Block size-%lu\n",(unsigned long)file_stat.st_blksize);
        fprintf(filepath,"#of Blocks-%lu\n",(unsigned long)file_stat.st_blocks);
        fprintf(filepath,"time of last access-%s\n",ctime(&file_stat.st_atime));
        fprintf(filepath,"time of last modification-%s\n",ctime(&file_stat.st_mtime));
        fprintf(filepath,"time of last change-%s\n",ctime(&file_stat.st_ctime));
        return 0;
}

