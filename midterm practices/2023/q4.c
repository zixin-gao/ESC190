#include <stdio.h>
#include <stdlib.h>

typedef struct daylight{
    int hours;
    int minutes;
} daylight;

void create_daylight_pt_block(daylight ***head, int* data, int n)
{
    *head = (daylight**) malloc (sizeof(daylight *) * n / 2);

    for (int i = 0; i < n / 2; i++)
    {
        (*head)[i] = (daylight*) malloc (sizeof(daylight));
        (*head)[i]->hours = data[2*i];
        (*head)[i]->minutes = data[2*i+1];
    }
}

void main()
{
    int data[] = {11, 29, 12, 9};
    daylight** head;
    create_daylight_pt_block(&head, data, 4);
    printf("hour: %d, min: %d\n", head[1]->hours, head[1]->minutes);
    free(head[0]);
    free(head[1]);
    free(head);
}