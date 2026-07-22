#include <stdio.h>
#include <stdlib.h>

void exitScreen(void)
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif

    printf("\n\n\n");

    printf("                           |>>>\n");
    printf("                           |\n");
    printf("                       _  _|_  _\n");
    printf("                      |;|_|;|_|;|\n");
    printf("                      \\\\.    .  /\n");
    printf("                       \\\\:  .  /\n");
    printf("                        ||:   |\n");
    printf("                        ||:.  |\n");
    printf("                        ||:  .|\n");
    printf("                        ||:   |\n");
    printf("                        ||: , |\n");
    printf("                        ||:   |\n");
    printf("                     __ ||_   |__\n");
    printf("                    (____|____|___)\n\n");

    printf("============================================================\n\n");

    printf("              THANK YOU FOR PLAYING\n\n");

    printf("           THE EXCAVILLARY ENGINEER\n\n");

    printf("============================================================\n\n");

    printf("           \"The kingdom awaits your return.\"\n\n");

    // printf("             Press ENTER to Exit...");

    getchar();
}