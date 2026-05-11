#include "kernel/types.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
    int pid;

    if(argc < 2){
        printf("Usage: resume pid\n");
        exit(1);
    }

    pid = atoi(argv[1]);

    resume(pid);

    exit(0);
}
