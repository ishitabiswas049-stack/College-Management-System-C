	#include<stdio.h>
	#include<string.h>
	#include <stdlib.h>
	
	struct Student {
		char name [100];
		int roll ;
		float cgpa;
		float attendance;
		
	};
	struct Teacher {
		char name [100];
		int id ;
		char subject [100];
		float salary;
		
	};
	struct Staff {
		char name [100];
		int id ;
	char role[100];
	};
	
	void addStudent(struct Student **students, int *count);
	void showStudents (struct Student students[], int count);
	void addTeacher(struct Teacher **Teachers,int *count);
	void showTeachers(struct Teacher Teachers[],int count);
	void addStaff(struct Staff **staff,int *count);
	void showStaff(struct Staff staff[],int count);
	int main()
	{
    	struct Student *Students = NULL;
		int Count = 0;
		struct Teacher *Teachers = NULL;
		int tCount = 0;
		struct Staff *Staffs = NULL;
		int sCount = 0;
		int choice;
		
		while (1)
		{
			printf("\n 1. Add Student,\n 2. Show Students,\n 3. Add Teacher,\n 4. Show Teachers,\n 5. Add Staff,\n 6. Show Staff,\n 7. Exit\n\n");
		    scanf("%d", &choice);
		    switch(choice)
		    {case 1:
			 addStudent(&Students, &Count);
			 break;
			 case 2:
			 showStudents(Students, Count);
			 break;
			 case 3:
			 addTeacher(&Teachers, &tCount);	
			 break;
			 case 4: 
			 showTeachers(Teachers, tCount);
			 break;
			 case 5:
			 addStaff(&Staffs, &sCount);
			 break;
			 case 6:
			 showStaff(Staffs, sCount);
			 break;
			 case 7:
			 	free(Students);
                free(Teachers);
                free(Staffs);
			 return 0;
			 default:
		    printf("Invalid Choice!\n");
			  break;
			  
			  }
			}
	
		}
	    void addStudent(struct Student **students, int *count)
	{
		int id =*count;
		*students = (struct Student*) realloc(*students, (*count + 1) * sizeof(struct Student));
		printf("Enter Student Name:\n");
		scanf(" %[^\n]",(*students)[id].name);
		printf("Enter Roll Number:\n");
		scanf("%d",&(*students)[id].roll);
		printf("Enter CGPA:\n");
		scanf("%f",&(*students)[id].cgpa);
		printf("Enter Attendance:\n");
		scanf("%f",&(*students)[id].attendance);
		
		(*count)++;
		
		FILE *fptr = fopen("Students.txt", "a");
		fprintf(fptr, "%s | %d | %.2f | %.2f\n", (*students)[id].name, (*students)[id].roll, (*students)[id].cgpa, (*students)[id].attendance);
		fclose(fptr);
	}
	void showStudents (struct Student students[], int count)
	{
		FILE *fptr = fopen("Students.txt", "r");
		if (fptr == NULL)
		{
		printf("No records found!\n"); 
		 return; 
		}
		char line[100];
	    while (fgets(line, sizeof(line), fptr))
	    {
		  printf("%s", line); 
	    }
	    fclose(fptr);
	}
	void addTeacher(struct Teacher **Teachers,int *count)
	{
		
		int id =*count;
		*Teachers = (struct Teacher*) realloc(*Teachers, (*count + 1) * sizeof(struct Teacher));
		printf("Enter Teachers Name:\n");
		scanf(" %[^\n]",(*Teachers)[id].name);
		printf("Enter Teachers id:\n");
		scanf(" %d",&(*Teachers)[id].id);
		printf("Enter Teachers Subject:\n");
		scanf(" %[^\n]",(*Teachers)[id].subject);
		printf("Enter Salary:\n");
		scanf("%f",&(*Teachers)[id].salary);
		
		(*count)++;
		
	    FILE *fptr = fopen("Teachers.txt", "a");
	    fprintf(fptr, "%s | %d | %s | %.2f\n", (*Teachers)[id].name, (*Teachers)[id].id, (*Teachers)[id].subject, (*Teachers)[id].salary);
	    fclose(fptr);
	}
	void showTeachers(struct Teacher Teachers[],int count)
	{
		
		FILE *fptr = fopen("Teachers.txt", "r");
		if (fptr == NULL)
		{
		printf("No records found!\n"); 
		 return; 
		}
		char line[100];
	    while (fgets(line, sizeof(line), fptr))
	    {
		  printf("%s", line); 
	    }
	    fclose(fptr);
	}
	void addStaff(struct Staff **staff,int *count)
	{
		int id =*count;
		*staff = (struct Staff*) realloc(*staff, (*count + 1) * sizeof(struct Staff));
		printf("Enter Staff Name:\n");
		scanf(" %[^\n]",(*staff)[id].name);
		printf("Enter Staff id:\n");
		scanf(" %d",&(*staff)[id].id);
		printf("Enter Role:\n");
		scanf(" %[^\n]",(*staff)[id].role);
		
		(*count)++;
		
	    FILE *fptr = fopen("Staff.txt", "a");
	    fprintf(fptr, "%s | %d | %s\n", (*staff)[id].name, (*staff)[id].id, (*staff)[id].role);
	    fclose(fptr);
		
	}
	void showStaff(struct Staff staff[],int count)
	{
	
		FILE *fptr = fopen("Staff.txt", "r");
		if (fptr == NULL)
		{
		printf("No records found!\n"); 
		 return; 
		}
		char line[100];
	    while (fgets(line, sizeof(line), fptr))
	    {
		  printf("%s", line); 
	    }
	    fclose(fptr);
	}
	  
