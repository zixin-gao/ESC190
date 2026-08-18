#ifndef __STUDENT_H__
#define __STUDENT_H__

#define ERROR 1
#define SUCCESS 0

typedef struct student_GPA
{
    char studentID[11];
    float average;
} STUDENT;

typedef struct student_list
{
    STUDENT* student;
    struct student_list* next;
} LIST;

// Function declarations
int load_in_scores(char* filename, LIST** head);
void parserline(char* buffer, STUDENT* student);
void append(STUDENT* student, LIST** head);
void show_student_list(LIST* head);
void free_list(LIST* head);
int compare(const void* list1, const void* list2);

#endif // __STUDENT_H__