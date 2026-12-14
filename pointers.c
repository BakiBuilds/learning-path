#include <stdio.h>
#include <stdlib.h>

int main() 
{
    // %zy is the format specifier for type size_t
    // How many bytes of data does each data type takes
    printf("An int takes up %zu bytes of memory\n", sizeof(int));
    printf("An float takes up %zu bytes of memory\n", sizeof(float));
    printf("An double takes up %zu bytes of memory\n", sizeof(double));
    printf("An char takes up %zu bytes of memory\n", sizeof(char));

    // Finding the address of a variable
    int i = 10;
    printf("The value of i is: %d\n", i);
    printf("The address of i: %p\n", &i);

    // Pointer types
    int a; // a's type is int
    int *p; // p's type is pointer to int , or int-pointer, p is unitialized and points to garbage

    p = &a; // p is assigned to the address of a - p now "points to" a

    // Dereferencing
    int b;
    int *pb; 

    pb = &b;
    b = 10; // b is set to have a value of 10
    *pb = 20; // the value that pb points to (variable b) is now 20

    printf("The value of b: %d\n",b);
    printf("The value of b (through a pointer): %d\n", *pb);
}