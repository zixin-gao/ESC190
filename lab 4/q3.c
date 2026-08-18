// these functions do not exist becuase in python you cannot directly maniputate a memory and what is at the memory

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct student1{
    char name[3];
    int age;
} student1;

void change_name(student1 *p_s);

int main()
{
    student1* s_1 = (student1*) malloc(sizeof(student1));
    if (s_1 == NULL)
    {
        printf("allocation error");
        return 0;
    }

    change_name(s_1);
    printf("name: %s\n", s_1->name);
}

void change_name(student1 *p_s)
{
    strcpy(p_s->name, "ab");
}

