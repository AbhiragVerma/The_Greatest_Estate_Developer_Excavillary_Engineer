#include <stdio.h>
#include <stdlib.h>
#include "core/ui.h"

int main(void)
{
    int choice;

    while (1)
    {
        drawTitleScreen();

        choice = showMainMenu();

        switch (choice)
        {
            case 1:
                printf("\nStarting New Game...\n");
                printf("Press Enter to continue...");
                getchar();
                getchar();
                break;

            case 2:
                printf("\nThere is no saved game.\n");
                printf("Press Enter to continue...");
                getchar();
                getchar();
                break;

            case 3:
                printf("\n=========================================\n");
                printf("              GAME CREDITS\n");
                printf("=========================================\n\n");

                printf("Made By:\n");
                printf("  • Ananya Rastogi\n");
                printf("  • Aaliya Fatima\n");
                printf("  • Abhirag Verma\n\n");

                printf("Directed By:\n");
                printf("  • Ananya Rastogi\n\n");

                printf("Storyline & Producer:\n");
                printf("  • Abhirag Verma\n\n");

                printf("Inspiring Ideas:\n");
                printf("  • Aaliya Fatima\n\n");

                printf("=========================================\n");

                printf("\nPress Enter to continue...");
                getchar();
                getchar();
                break;

            case 4:
                printf("\nThank you for playing!\n");
                printf("Exiting the game...\n");
                exit(0);

            default:
                printf("\nInvalid choice!\n");
                printf("Press Enter to continue...");
                getchar();
                getchar();
        }
    }

    return 0;
}