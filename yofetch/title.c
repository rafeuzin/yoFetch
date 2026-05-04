#include <string.h>
#include <stdio.h>
#include "title.h"
void extract_Name(char *result, const char *line) {
    char *start = strstr(line, "NAME=\"");
    if (start) {
        start += 6;
        char *end = strchr(start, '\"');
        if (end){
            int size = end - start;
            strncpy(result, start, size);
            result[size] = '\0';
        }    }
}

void print_Title(char c, int line) {
    switch (c) {
        case 'a':
        if (line == 0) printf("        ");
        if (line == 1) printf("_____   ");
        if (line == 2) printf("\\__  \\  ");
        if (line == 3) printf(" / __ \\_");
        if (line == 4) printf("(____  /");
        if (line == 5) printf("     \\/ ");
        break;
        case 'A':
        if (line == 0) printf("   _____   ");
        if (line == 1) printf("  /  _  \\  ");
        if (line == 2) printf(" /  /_\\  \\ ");
        if (line == 3) printf("/    |    \\");
        if (line == 4) printf("\\____|__  /");
        if (line == 5) printf("        \\/ ");
        break;
        case 'b':
        if (line == 0) printf("___.    ");
        if (line == 1) printf("\\_ |__  ");
        if (line == 2) printf(" | __ \\ ");
        if (line == 3) printf(" | \\_\\ \\");
        if (line == 4) printf(" |___  /");
        if (line == 5) printf("     \\/ ");
        break;
        case 'B':
        if (line == 0) printf("__________ ");
        if (line == 1) printf("\\______   \\");
        if (line == 2) printf(" |    |  _/");
        if (line == 3) printf(" |    |   \\");
        if (line == 4) printf(" |______  /");
        if (line == 5) printf("        \\/ ");
        break;
        case 'c':
        if (line == 0) printf("        ");
        if (line == 1) printf("  ____  ");
        if (line == 2) printf("_/ ___\\ ");
        if (line == 3) printf("\\  \\___ ");
        if (line == 4) printf(" \\___  >");
        if (line == 5) printf("     \\/ ");
        break;
        case 'C':
        if (line == 0) printf("_________  ");
        if (line == 1) printf("\\_   ___ \\ ");
        if (line == 2) printf("/    \\  \\/ ");
        if (line == 3) printf("\\     \\____");
        if (line == 4) printf(" \\______  /");
        if (line == 5) printf("        \\/ ");
        break;
        case 'd':
        if (line == 0) printf("    .___");
        if (line == 1) printf("  __| _/");
        if (line == 2) printf(" / __ | ");
        if (line == 3) printf("/ /_/ | ");
        if (line == 4) printf("\\____ | ");
        if (line == 5) printf("     \\/ ");
        break;
        case 'D':
        if (line == 0) printf("________   ");
        if (line == 1) printf("\\______ \\  ");
        if (line == 2) printf(" |    |  \\ ");
        if (line == 3) printf(" |    `   \\");
        if (line == 4) printf("/_______  /");
        if (line == 5) printf("        \\/ ");
        break;
        case 'e':
        if (line == 0) printf("        ");
        if (line == 1) printf("  ____  ");
        if (line == 2) printf("_/ __ \\ ");
        if (line == 3) printf("\\  ___/ ");
        if (line == 4) printf(" \\___  >");
        if (line == 5) printf("     \\/ ");
        break;
        case 'E':
        if (line == 0) printf("___________");
        if (line == 1) printf("\\_   _____/");
        if (line == 2) printf(" |    __)_ ");
        if (line == 3) printf(" |        \\");
        if (line == 4) printf("/_______  /");
        if (line == 5) printf("        \\/ ");
        break;
        case 'f':
        if (line == 0) printf("  _____ ");
        if (line == 1) printf("_/ ____\\");
        if (line == 2) printf("\\   __\\ ");
        if (line == 3) printf(" |  |   ");
        if (line == 4) printf(" |__|   ");
        if (line == 5) printf("        ");
        break;
        case 'F':
        if (line == 0) printf("___________");
        if (line == 1) printf("\\_   _____/");
        if (line == 2) printf(" |    __)  ");
        if (line == 3) printf(" |     \\   ");
        if (line == 4) printf(" \\___  /   ");
        if (line == 5) printf("     \\/    ");
        break;
        case 'g':
        if (line == 0) printf("         ");
        if (line == 1) printf("   ____  ");
        if (line == 2) printf("  / ___\\ ");
        if (line == 3) printf(" / /_/  >");
        if (line == 4) printf(" \\___  / ");
        if (line == 5) printf("/_____/  ");
        break;
        case 'G':
        if (line == 0) printf("  ________");
        if (line == 1) printf(" /  _____/ ");
        if (line == 2) printf("/   \\  ___ ");
        if (line == 3) printf("\\    \\_\\  \\");
        if (line == 4) printf(" \\______  /");
        if (line == 5) printf("        \\/");
        break;
        case 'h':
        if (line == 0) printf(" .__     ");
        if (line == 1) printf("|  |__  ");
        if (line == 2) printf("|  |  \\ ");
        if (line == 3) printf("|   Y  \\");
        if (line == 4) printf("|___|  /");
        if (line == 5) printf("      \\/ ");
        break;
        case 'H':
        if (line == 0) printf("  ___ ___  ");
        if (line == 1) printf(" /   |   \\ ");
        if (line == 2) printf("/    ~    \\");
        if (line == 3) printf("\\    Y    /");
        if (line == 4) printf(" \\___|_  / ");
        if (line == 5) printf("       \\/  ");
        break;
        case 'i':
        if (line == 0) printf(".__ ");
        if (line == 1) printf("|__|");
        if (line == 2) printf("|  |");
        if (line == 3) printf("|  |");
        if (line == 4) printf("|  |");
        if (line == 5) printf("|__|");
        break;
        case 'I':
        if (line == 0) printf(".___ ");
        if (line == 1) printf("|   |");
        if (line == 2) printf("|   |");
        if (line == 3) printf("|   |");
        if (line == 4) printf("|   |");
        if (line == 5) printf("|___|");
        break;
        case 'j':
        if (line == 0) printf("     __ ");
        if (line == 1) printf("    |__|");
        if (line == 2) printf("    |  |");
        if (line == 3) printf("    |  |");
        if (line == 4) printf("/\\__|  |");
        if (line == 5) printf("\\______|");
        break;
        case 'J':
        if (line == 0) printf("     ____.");
        if (line == 1) printf("    |    |");
        if (line == 2) printf("    |    |");
        if (line == 3) printf("/\\__|    |");
        if (line == 4) printf("\\________|");
        if (line == 5) printf("          ");
        break;
        case 'k':
        if (line == 0) printf(" __    ");
        if (line == 1) printf("|  | __");
        if (line == 2) printf("|  |/ /");
        if (line == 3) printf("|    < ");
        if (line == 4) printf("|__|_ \\");
        if (line == 5) printf("     \\/");
        break;
        case 'K':
        if (line == 0) printf(" ____  __.");
        if (line == 1) printf("|    |/ _|");
        if (line == 2) printf("|      <  ");
        if (line == 3) printf("|    |  \\ ");
        if (line == 4) printf("|____|__ \\");
        if (line == 5) printf("        \\/");
        break;
        case 'l':
        if (line == 0) printf(".__   ");
        if (line == 1) printf("|  |  ");
        if (line == 2) printf("|  |  ");
        if (line == 3) printf("|  |__");
        if (line == 4) printf("|____/");
        if (line == 5) printf("      ");
        break;
        case 'L':
        if (line == 0) printf(".____     ");
        if (line == 1) printf("|    |    ");
        if (line == 2) printf("|    |    ");
        if (line == 3) printf("|    |___ ");
        if (line == 4) printf("|_______ \\");
        if (line == 5) printf("        \\/");
        break;
        case 'm':
        if (line == 0) printf("         ");
        if (line == 1) printf("  _____  ");
        if (line == 2) printf(" /     \\ ");
        if (line == 3) printf("|  Y Y  \\");
        if (line == 4) printf("|__|_|  /");
        if (line == 5) printf("      \\/ ");
        break;
        case 'M':
        if (line == 0) printf("   _____   ");
        if (line == 1) printf("  /     \\  ");
        if (line == 2) printf(" /  \\ /  \\ ");
        if (line == 3) printf("/    Y    \\");
        if (line == 4) printf("\\____|__  /");
        if (line == 5) printf("        \\/ ");
        break;
        case 'n':
        if (line == 0) printf("        ");
        if (line == 1) printf("  ____  ");
        if (line == 2) printf(" /    \\ ");
        if (line == 3) printf("|   |  \\");
        if (line == 4) printf("|___|  /");
        if (line == 5) printf("     \\/ ");
        break;
        case 'N':
        if (line == 0) printf(" _______   ");
        if (line == 1) printf(" \\      \\  ");
        if (line == 2) printf(" /   |   \\ ");
        if (line == 3) printf("/    |    \\");
        if (line == 4) printf("\\____|__  /");
        if (line == 5) printf("        \\/ ");
        break;
        case 'o':
        if (line == 0) printf("        ");
        if (line == 1) printf("  ____  ");
        if (line == 2) printf(" /  _ \\ ");
        if (line == 3) printf("(  <_> )");
        if (line == 4) printf(" \\____/ ");
        if (line == 5) printf("        ");
        break;
        case 'O':
        if (line == 0) printf("________   ");
        if (line == 1) printf("\\_____  \\  ");
        if (line == 2) printf(" /   |   \\ ");
        if (line == 3) printf("/    |    \\");
        if (line == 4) printf("\\_______  /");
        if (line == 5) printf("        \\/ ");
        break;
        case 'p':
        if (line == 0) printf("        ");
        if (line == 1) printf("______  ");
        if (line == 2) printf("\\____ \\ ");
        if (line == 3) printf("|  |_> >");
        if (line == 4) printf("|   __/ ");
        if (line == 5) printf("|__|    ");
        break;
        case 'P':
        if (line == 0) printf("__________ ");
        if (line == 1) printf("\\______   \\");
        if (line == 2) printf(" |     ___/");
        if (line == 3) printf(" |    |    ");
        if (line == 4) printf(" |____|    ");
        if (line == 5) printf("           ");
        break;
        case 'q':
        if (line == 0) printf("        ");
        if (line == 1) printf("  ______");
        if (line == 2) printf(" / ____/");
        if (line == 3) printf("< <_|  |");
        if (line == 4) printf(" \\__   |");
        if (line == 5) printf("    |__|");
        break;
        case 'Q':
        if (line == 0) printf("________   ");
        if (line == 1) printf("\\_____  \\  ");
        if (line == 2) printf(" /  / \\  \\ ");
        if (line == 3) printf("/   \\_/.  \\");
        if (line == 4) printf("\\_____\\ \\_/");
        if (line == 5) printf("       \\__>");
        break;
        case 'r':
        if (line == 0) printf("        ");
        if (line == 1) printf("_______ ");
        if (line == 2) printf("\\_  __ \\");
        if (line == 3) printf(" |  | \\/");
        if (line == 4) printf(" |__|   ");
        if (line == 5) printf("        ");
        break;
        case 'R':
        if (line == 0) printf("__________ ");
        if (line == 1) printf("\\______   \\");
        if (line == 2) printf(" |       _/");
        if (line == 3) printf(" |    |   \\");
        if (line == 4) printf(" |____|_  /");
        if (line == 5) printf("        \\/ ");
        break;
        case 's':
        if (line == 0) printf("        ");
        if (line == 1) printf("  ______");
        if (line == 2) printf(" /  ___/");
        if (line == 3) printf(" \\___ \\ ");
        if (line == 4) printf("/____  >");
        if (line == 5) printf("     \\/ ");
        break;
        case 'S':
        if (line == 0) printf("  _________");
        if (line == 1) printf(" /   _____/");
        if (line == 2) printf(" \\_____  \\ ");
        if (line == 3) printf(" /        \\");
        if (line == 4) printf("/_______  /");
        if (line == 5) printf("        \\/ ");
        break;
        case 't':
        if (line == 0) printf("  __   ");
        if (line == 1) printf("_/  |_ ");
        if (line == 2) printf("\\   __\\");
        if (line == 3) printf(" |  |  ");
        if (line == 4) printf(" |__|  ");
        if (line == 5) printf("       ");
        break;
        case 'T':
        if (line == 0) printf("___________");
        if (line == 1) printf("\\__    ___/");
        if (line == 2) printf("  |    |   ");
        if (line == 3) printf("  |    |   ");
        if (line == 4) printf("  |____|   ");
        if (line == 5) printf("           ");
        break;
        case 'u':
        if (line == 0) printf("       ");
        if (line == 1) printf(" __ __ ");
        if (line == 2) printf("|  |  \\");
        if (line == 3) printf("|  |  /");
        if (line == 4) printf("|____/ ");
        if (line == 5) printf("       ");
        break;
        case 'U':
        if (line == 0) printf(" ____ ___ ");
        if (line == 1) printf("|    |   \\");
        if (line == 2) printf("|    |   /");
        if (line == 3) printf("|    |  / ");
        if (line == 4) printf("|______/  ");
        if (line == 5) printf("          ");
        break;
        case 'v':
        if (line == 0) printf("       ");
        if (line == 1) printf("___  __");
        if (line == 2) printf("\\  \\/ /");
        if (line == 3) printf(" \\   / ");
        if (line == 4) printf("  \\_/  ");
        if (line == 5) printf("       ");
        break;
        case 'V':
        if (line == 0) printf("____   ____");
        if (line == 1) printf("\\   \\ /   /");
        if (line == 2) printf(" \\   Y   / ");
        if (line == 3) printf("  \\     /  ");
        if (line == 4) printf("   \\___/   ");
        if (line == 5) printf("           ");
        break;
        case 'w':
        if (line == 0) printf("         ");
        if (line == 1) printf("__  _  __");
        if (line == 2) printf("\\ \\/ \\/ /");
        if (line == 3) printf(" \\     / ");
        if (line == 4) printf("  \\/\\_/  ");
        if (line == 5) printf("         ");
        break;
        case 'W':
        if (line == 0) printf(" __      __ ");
        if (line == 1) printf("/  \\    /  \\");
        if (line == 2) printf("\\   \\/\\/   /");
        if (line == 3) printf(" \\        / ");
        if (line == 4) printf("  \\__/\\  /  ");
        if (line == 5) printf("       \\/   ");
        break;
        case 'x':
        if (line == 0) printf("        ");
        if (line == 1) printf("___  ___");
        if (line == 2) printf("\\  \\/  /");
        if (line == 3) printf(" >    < ");
        if (line == 4) printf("/__/\\_ \\");
        if (line == 5) printf("      \\/");
        break;
        case 'X':
        if (line == 0) printf("____  ___");
        if (line == 1) printf("\\   \\/  /");
        if (line == 2) printf(" \\     / ");
        if (line == 3) printf(" /     \\ ");
        if (line == 4) printf("/___/\\  \\");
        if (line == 5) printf("      \\_/");
        break;
        case 'y':
        if (line == 0) printf("        ");
        if (line == 1) printf(" ___.__.");
        if (line == 2) printf("<   |  |");
        if (line == 3) printf(" \\___  |");
        if (line == 4) printf(" / ____|");
        if (line == 5) printf(" \\/     ");
        break;
        case 'Y':
        if (line == 0) printf("_____.___.");
        if (line == 1) printf("\\__  |   |");
        if (line == 2) printf(" /   |   |");
        if (line == 3) printf(" \\____   |");
        if (line == 4) printf(" / ______|");
        if (line == 5) printf(" \\/       ");
        break;
        case 'z':
        if (line == 0) printf("        ");
        if (line == 1) printf("________");
        if (line == 2) printf("\\___   /");
        if (line == 3) printf(" /    / ");
        if (line == 4) printf("/_____ \\");
        if (line == 5) printf("      \\/");
        break;
        case 'Z':
        if (line == 0) printf("__________");
        if (line == 1) printf("\\____    /");
        if (line == 2) printf("  /     / ");
        if (line == 3) printf(" /     /_ ");
        if (line == 4) printf("/_______ \\");
        if (line == 5) printf("        \\/");
        break;
        case ' ':
        if (line == 0) printf("     ");
        if (line == 1) printf("     ");
        if (line == 2) printf("     ");
        if (line == 3) printf("     ");
        if (line == 4) printf("     ");
        if (line == 5) printf("     ");
        break;
    }
}
