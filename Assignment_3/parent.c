#include <stdio.h>
#include <unistd.h>

int main() {

    pid_t pid = fork();

    if (pid > 0) {
        printf("I am parent\n");
        printf("My PID = %d\n", getpid());
        printf("My child's PID = %d\n", pid);
    }

    return 0;
}
