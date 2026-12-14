#include <stdio.h>
#include <stdlib.h>

void increment(int *p)
{
  *p = *p + 1; // add one to the thing p points to
}

int main()
{
   int i = 10;
   int *j = &i;

   printf("The value of i is: %d\n", i);
   printf("The value of i (through a pointer) is: %d\n", *j);

   increment(j); // j is an int* to i

   printf("The value of i is: %d\n", i); // prints 11

   // Another way we can pass a argument into increment function
   printf("The value of i is: %d\n", i);
   increment(&i);
   printf("The value of i is: %d\n", i); // prints 12
}