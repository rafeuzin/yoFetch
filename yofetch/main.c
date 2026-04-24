#include <stdlib.h>
#include <stdio.h>
#include "prints.h"
#include <sys/utsname.h>

int main(int argc, char **argv){                        //1                  |                   2                                                  |                                     3                              |                                             4                 |                                      5                            |                                      6
    printf("\033[1m  _      _____ _   _ _    ___   __  __  __ _____ _   _ _______ \n | |    |_   _| \\ | | |  | \\ \\ / / |  \\/  |_   _| \\ | |__   __|\n | |      | | |  \\| | |  | |\\ V /  | \\  / | | | |  \\| |  | |   \n | |      | | | . ` | |  | | > <   | |\\/| | | | | . ` |  | |   \n | |____ _| |_| |\\  | |__| |/ . \\  | |  | |_| |_| |\\  |  | |   \n |______|_____|_| \\_|\\____//_/ \\_\\ |_|  |_|_____|_| \\_|  |_|   \n\n");

    printf("\033[1m --------------------------------------------------------------- \n\n\033[0m");

    printf("\033[1m -USER:  \033[0m  %s\n", getenv("USER"));
    print_distro();
    struct utsname sys;
    uname(&sys);
    printf("\033[1m -KERNEL: \033[0m %s\n", sys.release);
    print_cpu();
    print_gpu();
    print_ram();
    print_disk();
    print_shell();
    print_wm_prot();
    printf("\033[1m --------------------------------------------------------------- \n\n\033[0m");

    return 0;
}
