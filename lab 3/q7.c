#include <stdio.h>

typedef struct student2{
 char *name;
 char *student_number;
 int year;
} student2;


void print_info(student2* student);
void create_block2(student2 **p_p_s, int num_students);
void set_name2(student2 *p_s, const char* name_str);





int main() {
    student2* students = NULL;
    int num_students = 2;

    // Allocate a block of student2 structs
    create_block2(&students, num_students);

    // Set name for the first student
    set_name2(&students[0], "Alice");
    students[0].student_number = "1111111111";
    students[0].year = 2006;

    // Set name for the second student
    set_name2(&students[1], "Bob");
    students[1].student_number = "2222222222";
    students[1].year = 2007;

    // Print information for all students
    for (int i = 0; i < num_students; i++) {
        print_info(&students[i]);
    }

    // Free memory allocated for names and the student block
    for (int i = 0; i < num_students; i++) {
        free(students[i].name); // Free each student's name
    }
    free(students); // Free the block of student structs

    return 0;
}

void print_info(student2* student)
{
    printf("--------------------------\n");
    printf("name: %s\n", student->name);
    printf("student number: %s\n", student->student_number);
    printf("year: %d\n", student->year);
    printf("--------------------------\n\n\n");
}

// q7
void create_block2(student2 **p_p_s, int num_students)
{
    student2* n_stu = (student2*) malloc(sizeof(student2) * num_students);
    *p_p_s = n_stu; 
}

// q8
void set_name2(student2 *p_s, const char* name_str)
{
    p_s->name = (char*) malloc((strlen(name_str)+1) * sizeof(char));
    strcpy(p_s->name, name_str);
}


