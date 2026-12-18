#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
int main()
{
	printf("Before fork\n");

fork();
fork();

printf("Hello! I am a process. My PID is %d\n", getpid());
return 0;
}

