#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int is_valid_guess(int user_guess);
const char *hot_or_cold(int computer_number, int user_guess);

int main(void){
    printf("This is a guessing game!\n");
    printf("The computer chooses a number between 0-99, you have to guess the number within 10 tries.\n");
    printf("The closer your guess is to the correct number, the HOTTER it is\n");
    printf("Lesser tries yield a higher score.\n");
    printf("Commencing game...\n");

    GAME_START:
    srand((unsigned)time(NULL));
    int computer_number = rand() % 100;
    int user_guess;
    int tries = 10;

    printf("The computer guess is: %d\n", computer_number);
    
    do{
        LOOP_START:
        printf("Your guess: ");
        scanf("%d",&user_guess);

        //Checking if the guess is valid i.e between 0-99
        if(!is_valid_guess(user_guess)){
            printf("Invalid guess :(\n");
            printf("Try a number between 0-99\n");
            continue;
        }

        tries--; //exhausting number of tries after each guess

        if(tries <= 0){ //Break out incase of exhausted tries
            printf("Welp! Out of tries");
            goto GAME_START;
        }

        printf("Your guess is: %s\n",hot_or_cold(computer_number, user_guess));

        LOOP_END:

    } while((computer_number != user_guess) && tries>0);

    printf("Congratulations!! You won after %d tries \n", tries);
    printf("Your Score: %d\n" ,(10-tries)*10);
    GAME_END:

}

int is_valid_guess(int guess){
    if(guess >=0 && guess <=99)
        return 1;
    return 0;
}

const char *hot_or_cold(int number, int guess){
    int diff = abs(number - guess);
    if(diff <= 5)
        return "HOT LAVA";
    if(diff <= 10)
        return "HOT";
    if(diff <= 25)
        return "COLD";
    else return "ICE COLD";
}

