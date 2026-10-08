#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

void main(){
	pid_t pid=fork();

	if(pid==0){
		printf("Child process...\n");
		printf("Child ID : %d\n",getpid());
		printf("Parent ID : %d\n",getppid());
		for(int i=0;i<=3;i++){
			printf("child %d\n",i);
			sleep(1);
		}
	}else{
		printf("Parent process...\n");
                printf("parent ID : %d\n",getpid());

                for(int i=0;i<=3;i++){
                        printf("Parent %d\n",i);
                        sleep(1);
                }
		printf("Waiting for child...\n");
		wait(NULL);
	}
}

