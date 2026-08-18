#include <stdio.h>
#include <stdlib.h>

struct point
{
    double x, y;
};

struct rectangle
{
    struct point upper_left, lower_right;
};

typedef struct node
{
    int data;
    struct node* next;
}node;

struct point center(struct rectangle r)
{
    // return the center of rectangle
    struct point* center_point = (struct point*)malloc(sizeof(center_point));
    center_point->x = (r.upper_left.x + r.lower_right.x) / 2.0;
    center_point->y = (r.lower_right.y + r.upper_left.y) / 2.0;
    return;
}

void destroy(node* first)
{
    if (first == NULL)
    {
        return;
    }

    node* cur_ptr = first;
    while (cur_ptr)
    {
        node* temp = first->next;
        free(cur_ptr);
        cur_ptr = temp;
    }
}

// int compare(const void* a, const void* b)
// {
//     return ((const struct student*)a->number - (const struct student*)b->number)
// }