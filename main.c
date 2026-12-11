#include <stdio.h>

typedef struct Student{
    int roll;
    char name[100];
    float marks;
}Student;

int main(){

    FILE *fptr;

    int choice;
    do
    {
        printf("----Student Management System---- \n");
        printf("1. Add New Student \n");
        printf("2. Display All Student \n");
        printf("3. Search Student\n");
        printf("4. Exit\n");
        printf("Enter your choice - ");

        scanf("%d ", &choice);


    } while (choice != 4);
    
    

    return 0;
}