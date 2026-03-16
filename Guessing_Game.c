
// Call The Librerys:
#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <time.h>

int main()
{

    // Identify Varriables:
    // I use (Guess) Variable To Read A Value From The User .
    int Guess;
    // I use (RandomNumber) Variable To Save The Random Number From Computer .
    int RandomNumber;

    // 1_Change The Seed To Get A differnt Number Each Game :
    /* srand():function From ( time Librarry ) .

       2_Give A Random Basic The Time:
       time(NULL) :function From ( time Librarry ) .
    */
    srand(time(NULL));
    RandomNumber = rand() % 101;

    // ------------------ Welcome Screen ------------------
    // ------------------ My Personal Touch  --------------
    system("cls");
    printf("******************************************\n");
    printf(" *   Number_Guessing_Game Developed By  * \n");
    printf(" *             Mohamed Elhadi           * \n");
    printf("******************************************\n\n");

    printf("Press Enter To Continue .....");
    getchar();
    system("cls");

    printf("About The Game :\n\n");
    printf("Guess A Random Numeber Between 0-100 Until You Get The Win \n\n\n");

    printf("Press Enter To Continue .....");
    getchar();
    system("cls");

    // Ask The User For Guess...
    printf("Give Me Your Guess : \n");

    // I Used The While Loop To Reapeat Until The Player Win The Game .
    while (1)
    {
        // Ask The User For A Number .
        do
        {

            // Read The Guess From The User .

            scanf("%d", &Guess);
            if (Guess > 100 || Guess < 0)
            {
                printf("\n\nMake Sure The Number Is Between 0-100 ...\n");
                printf("Guess Again ...\n\n");
            }

        } while (Guess > 100 || Guess < 0);

        // Conditions To Give The User A hint .
        if (Guess > RandomNumber)
        {
            printf("\n         _Lower.....  \n\n\n");
        }
        else if (Guess < RandomNumber)
        {
            printf(" \n_Higher.....\n\n\n");
        }
        else
        {
            system("cls");
            // outpet When  The User Win The Game .
            printf("     You Win The Game . \nThe Number Is %d . \n\n\n", RandomNumber);
            sleep(2);
            printf("I Hope You Like The Game .");
            printf("Thanks For Playing ('_') ('_').\n\n\n");
            return;
        }
        printf("Try Again ...\n");
    }

    return 0;
}