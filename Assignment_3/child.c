#include <stdio.h>
#include <unistd.h>

int main() {
    pid_t pid;

    pid = fork();

    if (pid > 0) {
        // Parent process
        printf("I am the Parent\n");
        printf("Parent PID = %d\n", getpid());
        printf("Child PID  = %d\n", pid);
    }
    else if (pid == 0) {
        // Child process
        printf("I am the Child\n");
        printf("Child PID  = %d\n", getpid());
        printf("Parent PID = %d\n", getppid());
    }
    else {
        // fork failed
        printf("Fork failed\n");
    }

    return 0;
}
