#include <stdio.h>  

int main()  

{  

    int a = 10, b = 3;  

    int x = 5, p = 5; 

   int c = 6, d = 3;  

    

 // Arithmetic operators 

     printf("Arithmetic Operations:\n");  

     printf("Addition = %d\n", a + b);  

     printf("Subtraction = %d\n", a - b);  

     printf("Multiplication = %d\n", a * b); 

      printf("Division = %d\n", a / b);  

      printf("Modulus = %d\n", a % b);  

       

// Relational operators  

      printf("\nRelational Operations:\n");  

      printf("a > b = %d\n", a > b);  

      printf("a == b = %d\n", a == b);  

      // Logical operators  

      printf("\nLogical Operations:\n"); 

       printf("(a > b) && (b > 0) = %d\n", (a > b) && (b > 0));  

       printf("(a < b) || (b > 0) = %d\n", (a < b) || (b > 0));  

       printf("!(a > b) = %d\n", !(a > b));  

       

 // Assignment operators  

       printf("\nAssignment Operations:\n"); 

        x += 3;  

       printf("x += 3: %d\n", x);  

       x -= 2;  

       printf("x -= 2: %d\n", x);  

        

// Increment and decrement  

       printf("\nIncrement/Decrement:\n");  

       printf("Before increment = %d\n", p);  

       p++;  

       printf("After increment = %d\n", p); 

        p--;  

        printf("After decrement = %d\n", p);  

         

// Bitwise operators  

        printf("\nBitwise Operations:\n");  

        printf("c & d = %d\n", c & d);  

        printf("c | d = %d\n", c | d);  

        printf("c ^ d = %d\n", c ^ d);  

        printf("c << 1 = %d\n", c << 1);  

        printf("c >> 1 = %d\n", c >> 1);  

        return 0;  

    }
