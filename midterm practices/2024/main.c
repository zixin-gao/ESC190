#include <stdio.h>
#include <stdlib.h>
#include "student.h"

int main()
{
    LIST* head = (LIST*)malloc(sizeof(LIST));
    head->next = NULL;
    head->student = NULL;

    load_in_scores("./student.txt", &head);
    show_student_list(head);
    free_list(head);

    return 0;
}