/* A standard deck of cards has suits and ranks:
        Suits: Clubs, Diamonds, Hearts and Spades
        Ranks: 2, 3, 4, 5, 6, 7, 8, 9, 10, Jack, Queen, King, Ace*
    
    This program deals a hand of n random cards from this standard deck    */

#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <stdbool.h>

#define NUM_SUITS 4
#define NUM_RANKS 13

int main(void){
    bool in_hand[NUM_SUITS][NUM_RANKS] = {false};
    int num_cards, rank, suit;

    const char rank_code[] = {'2', '3', '4', '5', '6', '7', '8', 
                              '9', 't', 'j', 'q', 'k', 'a'};
    const char suit_code[] = {'c', 'd', 'h', 's'};

    srand((unsigned) time(NULL));
    
    askingforhand: 
    printf("Enter number of cards in hand: ");
    scanf("%d", &num_cards);


    if(num_cards > 52 || num_cards < 0){
        printf("Errgggh! There's only 52 cards in a deck. Choose again.\n");
        goto askingforhand;
    }

    if(num_cards == 0){
        printf("Errgggh! Number of cards has to be atleast 1.\n");
        goto askingforhand;
    }
    printf("Your hand: ");
    while (num_cards > 0){

        suit = rand() % NUM_SUITS; //normalizing random values to fit in suits
        rank = rand() % NUM_RANKS;
        if( !in_hand[suit][rank]){
            in_hand[suit][rank] = true;
            num_cards--;
            printf("%c%c ", rank_code[rank], suit_code[suit]);
        }
    }
    printf("\n");
    return 0;
}