#include <stdio.h>
#include <stdlib.h>


struct Node
{
    int data;
    struct Node *next;
};



void transeverse(struct Node *ptr)
{
    while (ptr != NULL)
    {
        printf("element is %d\n", ptr->data);
        ptr = ptr->next;
    }
}



int main()
{
    struct Node *head;
    struct Node *second;
    struct Node *third;

    head =   (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third =  (struct Node *)malloc(sizeof(struct Node));

    // we link the head with the second
    head->data = 7;
    head->next = second;

    // we link the second with the third
    second->data = 10;
    second->next = third;

    // terminate the list at the third node
    third->data = 100;
    third->next = NULL;

    transeverse(head);

    return 0;
}