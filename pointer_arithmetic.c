#include <stdio.h>
#include <stdlib.h>

int main()
{
    // Adding to pointers
    //          p0, p1, p2, p3, p4
    int a[5] = {11, 22, 33, 44, 55}, i;
    int *p = &a[0]; // or int *p = a , works just as well (a[0] = a)

    printf("%d\n", *p); // prints first value of the first element in array (11)
    printf("%d\n", *(p+1)); // prints 22 

    // Iterate over the array using pointer
    for(i = 0; i < 5; i++)
    {
        printf("%d ", *(p+i)); // *(p+i) is the same as p[i]
    }

    printf("\n");

    int b[] = {11, 22, 33, 44, 55, 999}; // 999 here acts as a end value
    int *pb = &b[0];

    while(*pb != 999)
    {
        printf("%d ", *pb);
        pb++;
    }

    printf("\n");

    // Array/Pointer equivalence

    int c[] = {11, 22, 33, 44, 55};
    int *pc = &c[0];

    // print all elements of array c using variety of ways:

    for(i = 0; i < 5; i++)
    {
        printf("%d ", c[i]); // array notation with c
    }

    for(i = 0; i < 5; i++)
    {
       printf("%d ", pc[i]); // array notation with pc
    }

    for(i = 0; i < 5; i++)
    {
        printf("%d ", *(c + i)); // pointer notation with c
    }

    for(i = 0; i < 5; i++)
    {
        printf("%d ", *(pc + i)); // pointer notation with pc
    }

    for(i = 0; i < 5; i++)
    {
        printf("%d ", *(pc++)); // moving pointer pc
        //printf("%d ", *(a++)); // moving array variable a - ERROR
    }
    
}