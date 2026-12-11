# include <stdio.h>
# include <stdlib.h>
# include <string.h>

//Structure for Student variable
typedef struct Student{
    int roll;
    char name[100];
    float marks;
}Student;

//addStudent Fuction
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

//displayStudent Function
void displayStudents() {
    FILE *fptr = fopen("students.txt", "r");
    if (fptr == NULL) {
        printf("No records found or file cannot be opened.\n");
        return;
    }

    Student s;
    printf("\n--- Student Records ---\n");
    
    int status = fscanf(fptr, "%d %99s %f", &s.roll, s.name, &s.marks);
    while (status != EOF) {
        if (status == 3) {
            printf("Roll No: %d | Name: %s | Marks: %.2f\n", s.roll, s.name, s.marks);
        }
        status = fscanf(fptr, "%d %99s %f", &s.roll, s.name, &s.marks);
    }

    fclose(fptr);
}


//searchStudent Function
void searchStudent() {
    FILE *fptr = fopen("students.txt", "r");
    if (fptr == NULL) {
        printf("No records found or file cannot be opened.\n");
        return;
    }

    int targetRoll, found = 0;
    Student s;

    printf("Enter Roll No to search: ");
    scanf("%d", &targetRoll);

    int status = fscanf(fptr, "%d %99s %f", &s.roll, s.name, &s.marks);
    while (status != EOF) {
        if (status == 3 && s.roll == targetRoll) {
            printf("Found -> Roll No: %d | Name: %s | Marks: %.2f\n", s.roll, s.name, s.marks);
            found = 1;
            break;
        }
        status = fscanf(fptr, "%d %99s %f", &s.roll, s.name, &s.marks);
    }

    if (!found) {
        printf("Student with Roll No %d not found.\n", targetRoll);
    }

    fclose(fptr);
}

// main function
int main(){
   int choice;


    do
    {
        printf("\n----Student Management System----\n");
        printf("1. Add New Student \n");
        printf("2. Display All Student \n");
        printf("3. Search by Roll\n");
        printf("4. Exit\n");
        printf("Enter your choice - ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number.\n");
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            choice = 0;
            continue;
        }

        switch (choice) {
            case 1:
                addStudent();
                break;
            case 2:
                displayStudents();
                break;
            case 3:
                searchStudent();
                break;
            case 4:
                printf("Exiting program....:(\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }


    } while (choice != 4);
    

    return 0;
}