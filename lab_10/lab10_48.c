// WAP to swap Kth node from beginning with Kth node from end in a singly linked list.

#include <stdio.h>
#include <stdlib.h>

struct Node{
    int info;
    struct Node * link;
};

struct Node * FIRST = NULL;

void insert(int x)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->info = x;
    newNode->link = FIRST;
    FIRST = newNode;
}

int count(){
    int c=0;
     struct Node * save = FIRST;

     while(save!= NULL){
        c++;
        save = save->link;
     }
     return c;
}

void K_swap(int k){
    int i;
    int n = count();

    if(k<=0 || k > n){
        printf("Invalid\n");
        return;
    }

    if(2*k-1 == n){               // for same node 
        printf("No need to swap\n");
        return;
    }

    struct Node * save1 = FIRST;

    //  for beginning node
    for(i=1;i<k;i++){
        save1 = save1->link;
    }

     struct Node * save2 = FIRST;
    // for end node
    for(i=1;i<(n-k+1);i++){
        save2 = save2->link;
    }  
    int Temp = save1->info;
    save1->info = save2->info;
    save2->info = Temp;
}

void display(){
    struct Node * save = FIRST;

    if (save == NULL){
        printf("List Is Empty\n");
        return;
    }

    while (save != NULL){
        printf("%d ", save->info);
        save = save->link;
    }
}

void main(){
    int k,n,x,i;

    printf("How may node enter:");
    scanf("%d",&n);

    for(i=0; i<n; i++){
        printf("Enter the %d node: ",i+1);
        scanf("%d", &x);
        insert(x);
    }
  
    display();

    printf("\nEnter value of k:");
    scanf("%d",&k);
    K_swap(k);

    display();

}