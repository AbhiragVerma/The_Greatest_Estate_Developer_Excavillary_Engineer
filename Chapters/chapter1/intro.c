#include <stdio.h>
#include <stdlib.h>
#include "intro.h"
#include <windows.h>

void clearScreen()
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void waitForEnter()
{
    printf("\n");
    //  printf("------------------------------------------------------------\n");
    printf("                 Press ENTER to continue...");
    getchar();
}

void startIntro()
{
    /* ---------------- TITLE ---------------- */

    clearScreen();

    printf("============================================================\n");

    printf("                     CHAPTER I\n\n");

    printf("                 THE BROKEN BRIDGE\n\n");

    printf("============================================================\n");


    waitForEnter();

    /* ---------------- SCENE 1 ---------------- */

    clearScreen();

    printf("============================================================\n");

    printf("            You wake up in the world of\n");
    printf("             THE GREATEST ESTATE DEVELOPER\n\n");

    printf("============================================================\n");

    waitForEnter();

    /* ---------------- SCENE 2 ---------------- */

    clearScreen();

    printf("Unfortunately...\n\n");

    printf("You aren't Lloyd Frontera.\n\n");

    printf("You aren't Javier Asrahan.\n\n");

    printf("You aren't a noble.\n\n");

    printf("You aren't even important.\n\n");

    printf("You're just...\n\n");

    printf("the newest engineer hired by\n");
    printf("the Frontera Estate.\n");

    waitForEnter();

    /* ---------------- SCENE 3 ---------------- */

    clearScreen();

    printf("...\n\n");

    printf("\"ENGINEER!\"\n\n");

    printf("THWACK!\n\n");

    printf("A rolled blueprint smacks you across the face.\n\n");

    printf("You stumble backward before catching it.\n\n");

    printf("Standing before you...\n\n");

    printf("is Lloyd Frontera.\n");

    waitForEnter();

    /* ---------------- SCENE 4 ---------------- */

    clearScreen();

    printf("Lloyd points toward the eastern river.\n\n");

    printf("\"The bridge collapsed.\"\n\n");

    printf("\"We have two days.\"\n\n");

    printf("\"Fix it.\"\n");

    waitForEnter();

    clearScreen();
}