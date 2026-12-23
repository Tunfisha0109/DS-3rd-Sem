// Write a program to reverse a linked list.

#include <stdio.h>
#include <stdlib.h>
struct Node{
    int info;
    struct Node * link;
};

struct Node *FIRST = NULL;

void insert(int x){
    struct Node * newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->info = x;
    newNode->link = FIRST;

    FIRST = newNode;
}

void duplicate(){
    struct Node * newNode = (struct Node*)malloc(sizeof(struct Node));
    struct Node * save = FIRST;
    struct Node * temp;
    
    while(save != NULL && save->link != NULL){
        if(save->info == save->link->info){
            temp = save->link;
            save->link = save->link->link;
            free(temp);
        }
        else{
            save = save->link;
        }
    }
}

void display(){
    struct Node *temp = FIRST;

    while (temp != NULL)
    {
        printf("%d ", temp->info);
        temp = temp->link;
    }
    printf("\n");
}

int main(){

    insert(10);
    insert(10);
    insert(20);
    insert(20);
    insert(20);
    insert(30);
    insert(30);

    display();

    duplicate();

    printf("After removing duplicates:\n");
    display();
    
    return 0;
}