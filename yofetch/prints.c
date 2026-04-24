#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <sys/utsname.h>
#include <sys/statvfs.h>
#include "prints.h"


/* Print the distro name */
void print_distro(){
    FILE *f = fopen("/etc/os-release", "r");
    char line[256];

    while (fgets(line, sizeof(line), f)) {
            if (sscanf(line, "PRETTY_NAME=\"%[^\"]\"", line) == 1) {
                printf("\033[1m -DISTRO: \033[0m %s\n", line);
                break;
            }
        }

    fclose(f);
}
/* Print the CPU model */
void print_cpu() {
    FILE *f = fopen("/proc/cpuinfo", "r");
    char line[256];

    if (!f) {
        printf("CPU: unknown\n");
        return;
    }

    while (fgets(line, sizeof(line), f)) {
        if (strncmp(line, "model name", 10) == 0) {
            printf("\033[1m -CPU:    \033[0m %s", strchr(line, ':') + 2);
            break;
        }
    }

    fclose(f);
}
/* Print the integrated Graphics (idk if it works on dedicated gpu) */
void print_gpu() {
    FILE *fp = popen("lspci | grep -i 'vga\\|3d'", "r");
    char line[256];
    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, "Intel") || strstr(line, "AMD")) {
            char *start = strchr(line, ':');
            if (!start) continue;
            start += 2;
            char *end = strchr(start, '(');
            if (end) *end = '\0';
            start[strcspn(start, "\n")] = 0;
            printf("\033[1m -GPU:  \033[0m   %s\n", start);
            break;
        }
    }
    pclose(fp);
}
/* Print RAM, example: 0.0G / 8.0G (0%) */
void print_ram() {
    FILE *f = fopen("/proc/meminfo", "r");
    if (!f) {
        printf("RAM: unknown\n");
        return;
    }

    long total = 0, available = 0;
    char key[64];
    long value;

    while (fscanf(f, "%s %ld", key, &value) != EOF) {

        if (strcmp(key, "MemTotal:") == 0)
            total = value;

        if (strcmp(key, "MemAvailable:") == 0)
            available = value;
    }

    fclose(f);

    long used = total - available;
    float percent = (used * 100.0) / total;

    float used_gb = used / 1024.0 / 1024.0;
    float total_gb = total / 1024.0 / 1024.0;

    printf("\033[1m -RAM:     \033[0m%.1fG / %.1fG (%.0f%%)\n",
           used_gb, total_gb, percent);
}
/* Print the storage in the actual system partition, shows like ram */
void print_disk() {
    struct statvfs fs;
    if (statvfs("/", &fs) != 0) {
        printf("Disk: unknown\n");
        return;
    }
    unsigned long total = fs.f_blocks * fs.f_frsize;
    unsigned long free  = fs.f_bfree  * fs.f_frsize;
    unsigned long used  = total - free;
    float total_gb = total / 1024.0 / 1024.0 / 1024.0;
    float used_gb  = used  / 1024.0 / 1024.0 / 1024.0;
    float percent = (used * 100.0) / total;
    printf("\033[1m -DISK:    \033[0m%.1fG / %.1fG (%.0f%%)\n",
           used_gb, total_gb, percent);
}
/* Print the actual shell */
void print_shell() {
    char *shell = getenv("SHELL");
    if (!shell) {
        printf("Shell: unknown\n");
        return;
    }
    char *name = strrchr(shell, '/');
    if (name)
        name++;
    else
        name = shell;
    printf("\033[1m -SHELL:   \033[0m%s\n", name);
}

/* Get the Window manager Protocol */
const char *get_protocol() {
    if (getenv("WAYLAND_DISPLAY"))
        return "Wayland";
    if (getenv("DISPLAY"))
        return "X11";
    return "unknown";
}
/* Get the Window Manager name */
const char *get_wm() {
    char *desktop = getenv("XDG_CURRENT_DESKTOP");
    if (desktop) return desktop;

    char *session = getenv("DESKTOP_SESSION");
    if (session) return session;

    if (getenv("WAYLAND_DISPLAY"))
        return "Wayland";

    if (getenv("DISPLAY"))
        return "X11";

    return "unknown";
}
/* Print the WM and the WM Protocol */
void print_wm_prot() {
    printf("\033[1m -WM:      \033[0m%s | %s\n\n", get_wm(), get_protocol());
}
