#include <stdio.h> 

#include <string.h> 

 

int main() 

{ 

    char s1[200], s2[100], temp[200]; 

    int choice, i, len; 

 

    printf("Enter first string: "); 

    scanf("%99s", s1); 

 

    printf("Enter second string: "); 

    scanf("%99s", s2); 

 

    do 

    { 

        printf("\n\n1. Length of string"); 

        printf("\n2. Concatenate strings"); 

        printf("\n3. Copy string"); 

        printf("\n4. Compare strings"); 

        printf("\n5. Reverse string"); 

        printf("\n6. Exit"); 

 

        printf("\nEnter your choice: "); 

        scanf("%d", &choice); 

 

        switch(choice) 

        { 

            case 1: 

                printf("Length = %d", strlen(s1)); 

                break; 

 

            case 2: 

                strcpy(temp, s1); 

                strcat(temp, s2); 

                printf("Concatenated string = %s", temp); 

                break; 

 

            case 3: 

                strcpy(temp, s1); 

                printf("Copied string = %s", temp); 

                break; 

 

            case 4: 

                if(strcmp(s1, s2) == 0) 

                    printf("Strings are equal"); 

                else 

                    printf("Strings are not equal"); 

                break; 

 

            case 5: 

                len = strlen(s1); 

 

                for(i = len - 1; i >= 0; i--) 

                    printf("%c", s1[i]); 

 

                break; 

 

            case 6: 

                printf("Exiting program"); 

                break; 

 

            default: 

                printf("Invalid choice"); 

        } 

 

    } while(choice != 6); 

 

    return 0; 

} 
