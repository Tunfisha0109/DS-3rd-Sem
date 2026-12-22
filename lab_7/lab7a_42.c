// Write a menu driven program to implement following operations on the singly linked list.
// Insert a node at the front of the linked list.
// Display all nodes.
// Delete a first node of the linked list.
// Insert a node at the end of the linked list.
// Delete a last node of the linked list.
// Delete a node from specified position.
// Count the no. of nodes in the linked list.

#include <stdio.h>
#include <stdlib.h>

struct node{
    int info;
    struct node *link;
};

struct node *FIRST = NULL;

// 1.<---- INSERTAT AT FIRST ---->
void insertatfirst(){
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter the node value:");
    scanf("%d",& newnode->info);

    newnode->link = FIRST;
    FIRST = newnode;

     printf("Node inserted at first\n");
}

// 2.<---- INSERT AT NODE AT THE END OF LINKLISI ---->
void insertatend(){

    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter the node value:");
    scanf("%d",& newnode->info);

    newnode->link = NULL;
    
    struct node *save;
    save = FIRST;

    if(FIRST == NULL){
        FIRST = newnode;
        return;
    }
    else{
    while(save->link != NULL){
        save = save->link;
    }
    save->link = newnode;
    }

    printf("Node inserted at end.\n");
}

// 3.<---- DISPLAY LINKLIST ---->
void display(){

    struct node *save;

    if (FIRST == NULL){
        printf("Linked List is empty.\n");
        return;
    }

    save = FIRST;

    printf("Linked List: ");
    while (save != NULL){
        printf("%d ", save->info);
        save = save->link;
    }
    printf("NULL\n");
}

// 4.<---- DELETE A FIRST NODE ---->
void deleteatfirst(){

    if(FIRST== NULL){
        printf("linklist is empty");
        return;
    }

    struct node *save = FIRST;

    FIRST = FIRST->link;
    free(save);
     
    printf("First node deleted.\n");
}

// 5.<---- DELETE A LAST NODE ---->
void deletelastnode(){

    struct node *save, *prev;

    if(FIRST == NULL){
        printf("Linklist is empty.\n");
        return;
    }

    if (FIRST->link == NULL){
        free(save);
    } 
    else{
        save = FIRST;

        while (save->link != NULL){
            prev = save;
            save = save->link;
        }
        free(save);
    }
    printf("Last node deleted.\n");
}

// 6.<---- DELETE A NODE FRROM SPECIFIED POSITION ---->
void deleteposition(){

    int pos, i;
    struct node *save, *prev;

    if (FIRST == NULL){
        printf("Linklist is empty");
        return;
    }

    printf("Enter position:");
    scanf("%d", &pos);

    if (pos == 1){
        deleteatfirst();
        return;
    }

    save = FIRST;

    for (i = 1; i < pos && save != NULL; i++){
        prev = save;
        save = save->link;
    }

    if (save == NULL){
        printf("Invalid position");
        return;
    }

    prev->link = save->link;
    free(save);

    printf("Node deleted from position %d.\n", pos);
}

//  7.<---- COUNT NODE ---->
void countnodes(){

    int count = 0;
    struct node *save = FIRST;

    while (save != NULL){
        count++;
        save = save->link;
    }

    printf("Total nodes = %d\n", count);
}

int main(){

    int choice;

    while (1){
        printf("\n----- Singly Linked List Menu -----\n");
        printf("1. Insert at First\n");
        printf("2. Insert at End\n");
        printf("3. Display all node\n");
        printf("4. Delete First Node\n");
        printf("5. Delete Last Node\n");
        printf("6. Delete Node at Position\n");
        printf("7. Count Nodes\n");
        printf("8. Exit\n");

        printf("Enter your choice:");
        scanf("%d", &choice);

        switch (choice){

        case 1:
            insertatfirst();
            break;

        case 2:
            insertatend();
            break;

        case 3:
            display();
            break;

        case 4:
            deleteatfirst();
            break;


        case 5:
            deletelastnode();
            break;

        case 6:
            deleteposition();
            break;

        case 7:
            countnodes();
            break;

        case 8:
            exit;
            break;

        default:
            printf("Invalid choice\n");
            break;
        }

    }
        return 0;
} 
   