#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include <sys/wait.h>

int main(){
	pid_t pid=fork();

	if(pid == 0){ // child
		printf("child is running...\n");
		sleep(3);

	}else{ // parent
		wait(NULL);
		printf("Parent is sleeping\n");
	}
	return 0;
}
// To avoid zombie process parent is waiting for the termination of its child
