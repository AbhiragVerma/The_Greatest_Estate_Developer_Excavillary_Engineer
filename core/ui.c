#include <stdio.h>
#include <stdlib.h>
#include "ui.h"

#ifdef _WIN32
    #define CLEAR "cls"
#else
    #define CLEAR "clear"
#endif

void drawTitleScreen(void)
{
    FILE *fp;
    char ch;

    system(CLEAR);

    fp = fopen("assets/ascii/title.txt", "r");

    if (fp == NULL)
    {
        printf("Error: Could not load title screen.\n");
        return;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);

    
}

int showMainMenu(void)
{
    int choice;

    printf("\n");
    printf("                        1. New Game\n");
    printf("                        2. Load Game\n");
    printf("                        3. Credits\n");
    printf("                        4. Exit\n");

    // printf("                 Build. Manage. Decide. Shape the Kingdom.\n");
    
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    return choice;
}