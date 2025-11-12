#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(int argc,char*argv[])
{
   if(argc<2)
   {
    exit(EXIT_FAILURE);
   }
   for(int i=1;i<argc-1;i++)
   {
    printf("%s\n",argv[i]);
   }

   
}