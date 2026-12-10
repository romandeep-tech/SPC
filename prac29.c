#include <stdio.h> 

struct Employee 

{ 

    int id; 

    char name[50]; 

    float salary; 

    int age[2]; 

}; 

 

int main() 

{ 

    struct Employee e[5]; 

    int i; 

 

    for(i = 0; i < 5; i++) 

    { 

        printf("\nEnter details of employee %d\n", i + 1); 

 

        printf("Enter ID: "); 

        scanf("%d", &e[i].id); 

 

        printf("Enter name: "); 

        scanf("%49s", e[i].name); 

 

        printf("Enter salary: "); 

        scanf("%f", &e[i].salary); 

 

        printf("Enter age and experience: "); 

        scanf("%d %d", &e[i].age[0], &e[i].age[1]); 

    } 

 

    printf("\nEmployee Details:\n"); 

 

    for(i = 0; i < 5; i++) 

    { 

        printf("\nID: %d", e[i].id); 

        printf("\nName: %s", e[i].name); 

        printf("\nSalary: %.2f", e[i].salary); 

        printf("\nAge: %d", e[i].age[0]); 

        printf("\nExperience: %d years\n", e[i].age[1]); 

    } 

 

    return 0; 

} 
