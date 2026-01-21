#include <stddef.h>
#include <stdio.h>
#include <string.h>
#include <strings.h>
#include <ctype.h>

int read_line(char String[], int n);
int count_spaces(char String[]);
size_t strLen(const char *);
size_t faster_strLen(const char *);
char *strConcat(char *s1, char *s2);
void toggle_case(char *String);

int main(void){
    //Escape Sequences
    printf("Latin character: \u00FC\n");
    printf("City in Switzerland: Z\u00FCrich\n");
    printf("Printing a long long long long long long long long long long long long long long "
          "sentence.\n");

    char str[] = "Just a sentence";
    printf("%s\n", str); //Prints: Just a sentence
    printf("%.4s\n", str); // Prints: Just

    //Another way to write a string
    puts(str);

    //Reading strings with scanf and gets
    char sentence[100];
    // puts("Enter a sentence: ");
    // scanf("%s", str);
    // fgets(sentence, );

    //Inputting string with custom function
    printf("Reading a string with custom function: \n");
    read_line(sentence, 100 );
    //Counting spaces
    printf("The number of spaces is %d\n", count_spaces(sentence));
    char str1[] = "abcd";
    char str2[strlen(str1)];
    strcpy(str2,str1);
    printf("str1 is %s and str2 is %s\n",str1, str2);
    strncpy(str2, str1, sizeof(str2));
    printf("str1 is %s and str2 is %s\n",str1, str2);

    printf("Length of the string '%s' is %ld\n", sentence, strLen(sentence));
    printf("Length of the string with a faster method '%s' is %ld\n", sentence, faster_strLen(sentence));
    char s1[] = "abc";
    char s2[] = "def";
    printf("Copying the string %s into %s gives %s\n", s1, s2, strConcat(s1, s2));

    char s[] = "Just a String";
    printf("Checking if case toggle works on string:\n");
    printf("Original String: %s\n", s);
    toggle_case(s);
    printf("After toggling case: %s\n", s);

    //Using string variables in printf/scanf instead of a string literal
    char k[] = "%d\n";
    int i = 0;
    printf(k, i);

    return 1;
}

int read_line(char str[], int n){
    int ch, i = 0;

    while((ch = getchar()) != '\n'){
        if (i < n)
            str[i++] = ch;
    }
    str[i] = '\0'; //terminate string by putting null character at end
    return i; // number of characters stored
}

int count_spaces(char str[]){
    int count = 0;
    int i;

    for(i = 0; str[i] != '\0'; i++){
        if(str[i] == ' ')
            count++;
    }
    return count;
}

size_t strLen(const char *s){
    size_t n;
    
    for(n = 0; *s != '\0'; s++){
        n++;
    }
    return n;
}

size_t faster_strLen(const char *s){
    const char *p = s;

    while(*s)
        s++;
    return s - p;
}
char *strConcat(char *s1, char *s2){
    char *p = s1;

    while( *p != '\0')
        p++;
    while ( *s2 != '\0'){
        *p = *s2;
        p++;
        s2++;
    }
    *p = '\0';
    return s1;
}

void toggle_case(char *p){

    while(*p != '\0'){
        *p = tolower((unsigned char)*p);
        p++;
    }
}