#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    printf("This is a guessing game program. \nYou will have 5 tries and have to guess the correct number from 1 to 20 !!!!\n\n");
    time_t t;
    srand((unsigned)time(&t));
    int randomNumber=rand()%21;


    for(int life=5;life>0;--life)
    {
        printf("\nYou have %d tr%s left.\n",life, life==1 ? "y" : "ies" );
        int guess_num;
        printf("Enter your guess:");
        scanf("%d",&guess_num);

        if (guess_num == randomNumber)
        {
            printf("\nYay you guessed the right number !!\n");
            return 0;
        }
        else if(guess_num < 0 || guess_num>20)
        {
            printf("\nYou have to guess between 1 to 20 !!\n");
        }
        else if (guess_num>randomNumber)
        {
            printf("\nWrong!! , guess lower than %d !\n",guess_num);
        }
        else if (guess_num<randomNumber)
        {
            printf("\nWrong!! , guess higher than %d !\n",guess_num);
        }


    }


    printf("\n You had five tries and failed. The number was %d.\n",randomNumber);


    return 0;
}
