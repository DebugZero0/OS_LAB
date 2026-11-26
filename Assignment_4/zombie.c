#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        perror("Fork failed");
        exit(1);
    }
    else if (pid == 0) {
        // Child process exits immediately
        printf("Child process (PID: %d) exiting...\n", getpid());
        exit(0);
    }
    else {
        // Parent sleeps for 30 seconds without calling wait()
        // During this window, the child is a zombie process
        printf("Parent process (PID: %d) sleeping...\n", getpid());
        sleep(3);
        printf("Parent exiting now.\n");
    }

    return 0;
}
