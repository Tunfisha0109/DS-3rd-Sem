// Write a program to sort elements of a linked list. 

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int info;
    struct Node *link;
};

struct Node *FIRST = NULL;

void insertAtFirst(int x)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->info = x;
    newNode->link = FIRST;

    FIRST = newNode;
}

void display()
{
    struct Node *temp = FIRST;

    while (temp != NULL)
    {
        printf("%d ", temp->info);
        temp = temp->link;
    }
    printf("\n");
}

void sort()
{
    struct Node *save = FIRST;
    struct Node *i;
    struct Node *j;
    int temp;

    for (i = save; i != NULL; i = i->link)
    {
        for (j = i->link; j != NULL; j = j->link)
        {
            if (i->info > j->info)
            {
                temp = i->info;
                i->info = j->info;
                j->info = temp;
            }
        }
    }
}

int main()
{
    insertAtFirst(20);
    insertAtFirst(30);
    insertAtFirst(10);
    insertAtFirst(40);

    display();

    sort();

    printf("after sorting: ");
    display();
}