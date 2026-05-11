#include "kernel/types.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
    int pid;

    if(argc < 2){
        printf("Usage: suspend pid\n");
        exit(1);
    }

    pid = atoi(argv[1]);

    suspend(pid);

    exit(0);
}
