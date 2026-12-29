// WAP to perform given operation in the linked list. There exist a Linked List. Add a node that contains the GCD of those two nodes between every pair adjacent node of Linked List.


#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int info;
    struct Node *link;
};

struct Node *FIRST = NULL;

void insert(int x)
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

int min(int a, int b){
    if(a < b){
        return a;
    }
    else { return b;}
}

int find_GCD(int a, int b){  

    int i;

    for (i = min(a,b); i>=1; i--){
        if (a % i == 0 && b % i == 0){
           return i;
        }
    }
    return 1;
}

void insert_gcd(){
    if(FIRST == NULL || FIRST->link == NULL){
        return;
    }

    struct Node *save = FIRST;

    while(save->link != NULL){
        int g = find_GCD(save->info,save->link->info);

        struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
        newNode->info = g;

        newNode->link = save->link;
        save->link = newNode;
        
        save = save->link->link;
    }
}

int main(){
    int i,n,x;
    
    printf("How may node enter:");
    scanf("%d",&n);

    for(i=0; i<n; i++){
        printf("Enter the %d node: ",i+1);
        scanf("%d", &x);
        insert(x);
    }

    display();

    printf("After GCD numbers: ");
    insert_gcd();
    display();

    return 0;
}