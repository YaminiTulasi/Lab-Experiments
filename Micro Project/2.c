#include <stdio.h>
struct student
{
    int rollno;
    char name[50];
    float marks;
};
int main()
{
    struct student s[100], temp;
    int choice, n = 0, i, roll, found;
    FILE *fp;
    do
    {
        printf("\n\n--- STUDENT RECORD MANAGEMENT ---");
        printf("\n1. Add Student");
        printf("\n2. Display Students");
        printf("\n3. Search Student");
        printf("\n4. Update Student");
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                fp = fopen("student.dat", "ab");
                if(fp == NULL)
                {
                    printf("File cannot be opened");
                    break;
                }
                printf("Enter roll number: ");
                scanf("%d", &s[0].rollno);
                printf("Enter name: ");
                scanf(" %49[^\n]", s[0].name);
                printf("Enter marks: ");
                scanf("%f", &s[0].marks);
                fwrite(&s[0], sizeof(s[0]), 1, fp);
                fclose(fp);
                printf("Record added successfully");
                break;
            case 2:
                fp = fopen("student.dat", "rb");
                if(fp == NULL)
                {
                    printf("No records found");
                    break;
                }
                printf("\nStudent Records:\n");
                while(fread(&temp, sizeof(temp), 1, fp) == 1)
                {
                    printf("\nRoll Number: %d", temp.rollno);
                    printf("\nName: %s", temp.name);
                    printf("\nMarks: %.2f\n", temp.marks);
                }
                fclose(fp);
                break;
            case 3:
                fp = fopen("student.dat", "rb");
                if(fp == NULL)
                {
                    printf("No records found");
                    break;
                }
                printf("Enter roll number to search: ");
                scanf("%d", &roll);
                found = 0;
                while(fread(&temp, sizeof(temp), 1, fp) == 1)
                {
                    if(temp.rollno == roll)
                    {
                        printf("\nStudent Found");
                        printf("\nRoll Number: %d", temp.rollno);
                        printf("\nName: %s", temp.name);
                        printf("\nMarks: %.2f", temp.marks);
                        found = 1;
                        break;
                    }
                }
                if(found == 0)
                    printf("Student not found");
                fclose(fp);
                break;
            case 4:
                fp = fopen("student.dat", "rb");
                if(fp == NULL)
                {
                    printf("No records found");
                    break;
                }
                printf("Enter roll number to update: ");
                scanf("%d", &roll);
                FILE *ft;
                ft = fopen("temp.dat", "wb");
                if(ft == NULL)
                {
                    fclose(fp);
                    printf("File cannot be opened");
                    break;
                }
                found = 0;
                while(fread(&temp, sizeof(temp), 1, fp) == 1)
                {
                    if(temp.rollno == roll)
                    {
                        printf("Enter new name: ");
                        scanf(" %49[^\n]", temp.name);
                        printf("Enter new marks: ");
                        scanf("%f", &temp.marks);
                        found = 1;
                    }
                    fwrite(&temp, sizeof(temp), 1, ft);
                }
                fclose(fp);
                fclose(ft);
                remove("student.dat");
                rename("temp.dat", "student.dat");
                if(found)
                    printf("Record updated successfully");
                else
                    printf("Student not found");
                break;
            case 5:
                printf("Exiting program...");
                break;
            default:
                printf("Invalid choice");
        }
    } while(choice != 5);
    return 0;
}
