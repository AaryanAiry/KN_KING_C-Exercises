/*If the row, column, and diagonal sums are all the same (as they are in this example), the
numbers are said to form a magic square. The magic square appears in a 1514
engraving by artist and mathematician Albrecht Durer. */

#include <stdio.h>

int main()
{
    int n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16;
    printf("Enter the numbers from 1 to 16 in any order:\n");
    scanf("%2d %2d %2d %2d %2d %2d %2d %2d %2d %2d %2d %2d %2d %2d %2d %2d",&n1,&n2,&n3,&n4,&n5,&n6,&n7,&n8,&n9,&n10,&n11,&n12,&n13,&n14,&n15,&n16);

    printf("\n%02d %02d %02d %02d\n",n1,n2,n3,n4);
    printf("%02d %02d %02d %02d\n",n5,n6,n7,n8);
    printf("%02d %02d %02d %02d\n",n9,n10,n11,n12);
    printf("%02d %02d %02d %02d\n",n13,n14,n15,n16);

    printf("\nRow Sums: %2d %2d %2d %2d\n", n1+n2+n3+n4, n5+n6+n7+n8, n9+n10+n11+n12, n13+n14+n15+n16);
    printf("Column Sums: %2d %2d %2d %2d\n", n1+n5+n9+n13, n2+n6+n10+n14, n3+n7+n11+n15, n4+n8+n12+n16);
    printf("Diagonal Sums %2d %2d\n", n1+n6+n11+n16, n4+n7+n10+n13);
}