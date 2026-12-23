// WAP to check whether 2 singly linked lists are same or not.

#include <stdio.h>
#include <stdlib.h>

struct node{
    int info;
    struct node *link;
};

struct node *FIRST1 = NULL;
struct node *FIRST2 = NULL;

int insert1(int n){
        struct node *newnode1;

     newnode1 = (struct node*)malloc(sizeof(struct node));

     newnode1->info = n;
     newnode1->link = FIRST1;
     FIRST1 = newnode1;

     return;
}

int insert2(int m){
    struct node *newnode2;

    newnode2 = (struct node*)malloc(sizeof(struct node));

     newnode2->info = m;
     newnode2->link = FIRST2;
     FIRST2 = newnode2;

     return;
}

int check(int n, int m){
    struct node *save1 = FIRST1;
    struct node *save2 = FIRST2;
    
    int ischeck =0;

    while(save1 != NULL && save2 != NULL){
        if(save1->info == save2->info){
            ischeck = 1;
            break;
        }
        else{
            save1 = save1->link;
            save2 = save2->link;
        }
    }
    if(save1 != NULL && save2 != NULL && ischeck==1){
        printf("Both linklist are same");
    }
    else{
        printf("Both linklist are not same");
    }
}

int main(){
    
      int n,m;

    printf("Enter value of x:");
    scanf("%d",&n);

    printf("Enter value of y:");
    scanf("%d",&m);

    insertAtFirst1(n);
    insertAtFirst2(m);
    check(n,m);

}