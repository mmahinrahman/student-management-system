# include <stdio.h>
# include <stdlib.h>
# include <string.h>

typedef struct Student{
    int roll;
    char name[100];
    float marks;
}Student;

void addStudent(){
    FILE *fptr;
    fptr = fopen("students.txt", "a");
    if (fptr == NULL)
    {
        printf("Error opening File !!\n");
        return;
    }
     

    Student s;
        printf("Enter Roll No: ");
        scanf("%d", &s.roll);
        printf("Enter Name: ");
        scanf(" %99s", s.name);
        printf("Enter Marks: ");
        scanf("%f", &s.marks);

    fprintf(fptr, "%d %s %.2f\n", s.roll, s.name, s.marks);
    fclose(fptr);
    printf("Student record added successfully! \n");
}

int main(){
   int choice;


    do
    {
        printf("----Student Management System---- \n");
        printf("1. Add New Student \n");
        printf("2. Display All Student \n");
        printf("3. Search by Roll\n");
        printf("4. Exit\n");
        printf("Enter your choice - ");

        scanf("%d ", &choice);

        
    } while (choice != 4);
    

    return 0;
}