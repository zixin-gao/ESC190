#include <stdio.h>
#include <string.h>

typedef struct student1{
 char name[200];
 char student_number[11];
 int year;
} student1;

void print_info(student1* student);
void set_default_name(student1 *p_s);
void create_block1(student1 **p_p_s, int n_students);
void destroy_block1(student1* p_s);
void set_name(student1* p_s, char* name_str);
char* sliceString(char* name_str);


void main()
{
    student1* student_1 = (student1*) malloc(sizeof(student1));
    strcpy(student_1->name, "Alice GAOOOOOOOOOO");
    strcpy(student_1->student_number, "11111111111");
    student_1->year = 2006;

    print_info(student_1);
    set_default_name(student_1);
    print_info(student_1); 

    student1* student_2 = (student1*) malloc(sizeof(student1));
    strcpy(student_2->name, "Alice gao");
    strcpy(student_2->student_number, "11111011111");
    student_2->year = 2006;   

    print_info(student_2); 
    set_name(student_2, "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaabbbbbbbbbb");
    print_info(student_2); 


    // create_block1(&student_2, 5);
    // destroy_block1(student_2);
}

//q2
void print_info(student1* student)
{
    printf("--------------------------\n");
    printf("name: %s\n", student->name);
    printf("student number: %s\n", student->student_number);
    printf("year: %d\n", student->year);
    printf("--------------------------\n\n\n");
}

// q3
void set_default_name(student1 *p_s)
{
    strcpy(p_s->name, "Default Name");
}

// 3b
// it won't work cause no pointer is passed in, only a copy is passed in


// 4
void create_block1(student1 **p_p_s, int n_students)
{
    student1* n_stu = (student1*) malloc(sizeof(student1) * n_students);
    *p_p_s = n_stu; 
}

//5
void set_name(student1* p_s, char* name_str)
{
    if(strlen(name_str) > 199)
    {
        strcpy(p_s->name, sliceString(name_str));
    }
    else
    {
        strcpy(p_s->name, name_str);
    }
}

char* sliceString(char* name_str)
{
    int i;
    int size = 200;
    char *output = (char *) malloc(size * sizeof(char));

    for (i = 0; i < 199; i++)
    {
        output[i] = name_str[i];
    }

    output[199] = '\0';

    return output;
}

//6 
void destroy_block1(student1* p_s)
{
    free(p_s);
}

