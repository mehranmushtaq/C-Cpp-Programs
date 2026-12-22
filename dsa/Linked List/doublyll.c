#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev, *next;
};

struct node *head = NULL;

void insert(int x)
{
    struct node *newnode, *temp;

    newnode = malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = NULL;
    newnode->prev = NULL;

    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        temp = head;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
        newnode->prev = temp;
    }
}

void delete()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("List is empty");
        return;
    }

    temp = head;
    head = head->next;

    if (head != NULL)
        head->prev = NULL;

    free(temp);
}

void display()
{
    struct node *temp = head;

    while (temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }

    printf("NULL");
}

int main()
{
    insert(10);
    insert(20);
    insert(30);

    printf("Original list:\n");
    display();

    delete();

    printf("\nAfter deletion:\n");
    display();

    return 0;
}