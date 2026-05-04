#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include "prints.h"
#include "title.h"
#include <sys/utsname.h>

int main(int argc, char **argv){
FILE *file;
char read_line[256];
char name[256];

file = fopen("/etc/os-release", "r");
if (!file){
    printf("ERROR: Could not open /etc/os-release\n");
    return 1;
}
while(fgets(read_line, sizeof(read_line), file)){
    if (strstr(read_line, "NAME=\"")){
        extract_Name(name, read_line);
        break;
    }
}
fclose(file);

if (strlen(name) > 0){
    for (int l = 0; l < 6; l++){
        for (int i = 0; i < strlen(name); i++){
            print_Title(name[i], l);
        }
        printf("\n");
    }
}else{
    printf("ERROR: Could not extract distro name\n");
    return 1;
}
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
