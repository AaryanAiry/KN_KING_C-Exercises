#include <stdio.h>

int main(void)
{
    int i = 7;
    int j = 8;
    int k;
    i *= j + 1;
    printf("%d %d\n", i,j); // 63 8 

    i = j = k = 1;
    i += j += k;
    printf("%d %d %d\n", i, j, k); // 3 2 1  

    i = 1; 
    j = 2;
    k = 3;
    i -= j -= k;
    printf("%d %d %d\n", i, j, k); // 2 -1 3 

    i = 2;
    j = 1;
    k = 0;
    i *= j *= k;
    printf("%d %d %d\n", i, j, k); // 0 0 0 

    i=6;
    j = i +=i;
    printf("%d %d\n", i, j); // 12 12

    i = 5;
    j = (i -= 2) + 1;
    printf("%d %d\n", i, j); // 3 4

    i = 7;
    j = 6 + (i = 2.5);
    printf("%d %d\n", i, j); // 2 8

    i = 2;
    j = 8;
    j = (i = 6) + (j = 3);
    printf("%d %d\n", i, j); // 6 9

    i = 1;
    printf("%d ", i++ -1);  
    printf("%d\n", i); //  0 2

    i = 10; 
    j = 5;
    printf("%d ", i++ - ++j);
    printf("%d %d\n", i, j); // 4 11 6

    i = 7;
    j = 8;
    printf("%d ", i++ - --j);
    printf("%d %d\n", i, j); // 0 8 7  

    i = 3;
    j = 4; 
    k = 5;
    printf("%d ", i++ - j++ + --k);
    printf("%d %d %d\n", i, j, k); // 3 4 5 4

    i = 5;
    j = ++i * 3 -2;
    printf("%d %d\n", i, j); // 6 16

    i = 5;
    j = 3 - 2 * i++;
    printf("%d %d\n", i, j); // 6 -7

    i = 7;
    j = 3 * i-- +2;
    printf("%d %d\n", i, j); // 6 23

    i = 7;
    j = 3 + --i * 2;
    printf("%d %d\n", i, j); // 6 15

    printf("\nNext Exercise:\n\n");
    i = 2; 
    j = 3;
    k = i * j == 6;
    printf("%d\n",k); // 1

    i = 5;
    j = 10;
    k = 1;
    printf("%d\n",k > i < j); // 1

    i = 3;
    j = 2;
    k = 1;
    printf("%d\n",i < j == j < k); // 1

    i = 3;
    j = 4;
    k = 5;
    printf("%d\n", i % j + i < k); // 0

    i = 10;
    j = 5;
    printf("%d\n", !i < j); // 1

    i = 2;
    j = 1;
    printf("%d\n", !!i + !j); // 1

    i = 5;
    j = 0;
    k = -5;
    printf("%d\n", i && j || k); //  1

    i = 1;
    j = 2;
    k = 3;
    printf("%d\n", i < j || k); // 1

    i = 3;
    j = 4;
    k = 5;
    printf("%d ", i < j || ++j < k); // 1
    printf("%d %d %d\n", i, j, k); // 3 4 5

    i = 7;
    j = 8;
    k = 9;
    printf("%d ", i - 7 && j++ < k); // 0
    printf("%d %d %d\n", i, j, k); // 7 8 9
    
    i = 7;
    j = 8;
    k = 9;
    printf("%d ", (i = j) || (j = k)); // 1
    printf("%d %d %d\n", i, j, k); // 8 8 9

    i = 1;
    j = 1;
    k = 1;
    printf("%d ", ++i || ++j && ++k); // 1 
    printf("%d %d %d\n", i, j, k); // 2 1 1 

    int n = 0;
    if(n >= 1 <= 10)  // parsed as ((n >= 1) <= 10)
        printf("n is between 1 and 10\n"); // n is between 1 and 10

    n = 5;
    if(n == 1-10)
        printf("n is between 1 and 10\n"); // nothing

    i = 17;
    printf("%d\n", i >= 0 ? i : -i); // 17

    i = -17;
    printf("%d\n", i >= 0 ? i : -i); // 17

    i = 1;
    switch (i % 3)
    {
        case 0: printf("zero"); 
        case 1: printf("one");
        case 2: printf("two");
    }

    n = (i = 10);
    printf("\n%d\n", n); /10

}