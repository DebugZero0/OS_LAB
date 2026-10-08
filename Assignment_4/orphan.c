#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main() {

    pid_t pid = fork();

    if (pid == 0) {
        // Child
        sleep(5);

        printf("I am the child\n");
        printf("My PID = %d\n", getpid());
        printf("My new parent PID = %d\n", getppid());
    }
    else {
        // Parent
        printf("I am the parent\n");
        printf("Parent terminating...\n");
        exit(0);
    }

    return 0;
}
