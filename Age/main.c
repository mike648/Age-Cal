#include <stdio.h>
int main()
{
   int age;
   printf( "Enter your age:");
   scanf("%d", &age);
    if (age >= 1 && age <= 99)
{
    printf("Your age is \n");
}
    else
    {
        printf("Invalid age! Age must be between 1 and 99.\n");
    }

   return 0;
}
