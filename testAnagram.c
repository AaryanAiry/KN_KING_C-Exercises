#include <stdio.h>
#include <string.h>

int main(){
    
    char frequency[26] = ([0] = 0);
    const char *word1;
    const char *word2; 

    printf("Enter first word to check Anagram: ");
    scanf("%s", word1);
        
    printf("\nEnter second word to check Anagram: ");
    scanf("%s", word2);
    
    size_t length1 = strlen(word1);
    size_t length2 = strlen(word2);
    
    if(length1 != length2){
        printf("Not a anagram.");
        GOTO endOfProgram;
    }
    word1 = word1.tolower();
    word2 = word2.tolower();

    for(int i = 0; i < length1; i++){
        frequency[i] = 
    }

    endOfProgram:
    return 0;
}