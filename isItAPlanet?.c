#include <ctype.h>
#include <stdio.h>
#include <string.h>

#define NUM_PLANETS 8

void toggle_case(char *String);

int main(int argc, char *argv[]){
    char *planets[] = {"mercury", "venus", "earth", "mars", 
                       "jupiter", "saturn", "uranus", "neptune"};

    int i, j;
    for(i = 1; i < argc; i++)
    {
        toggle_case(argv[i]);
        for(j = 0; j < NUM_PLANETS; j++)
        {            
            
            if(strcmp(argv[i], planets[j]) == 0){
                printf("%s is planet %d\n", argv[i], j+1);
                break;
            }
        }
            if(j == NUM_PLANETS){
                printf("%s is not a planet\n", argv[i]);

        }
    }
}

void toggle_case(char *p){

    while(*p != '\0'){
        *p = tolower((unsigned char)*p);
        p++;
    }
}