
#include <stdlib.h>  
#include <stdio.h> 
#include <limits.h>
#include <stdbool.h>

typedef struct node{
    int data;
    struct node * left;
    struct node * right;
}node;
typedef struct node_q{
    node *  data;
    struct node_q * next;
}node_q;
node* dequeue(node_q ** head)
{
    node * value = (*head)->data;
    node_q * nh = (*head)->next;
    if (nh==NULL)
    {
        (*head)=NULL;
        return value;
    }
    free(*head);
    (*head) = nh;
    return value;
    
    
}
void enqueue(node_q ** tail,node * value,node_q ** head)
{
    node_q * add = (node_q*)malloc(sizeof(node_q));
    (*tail)->next = add;
    (*tail) = add;
    (*tail)->data = value;
    (*tail)->next = NULL;
    if ((*head)==NULL)
    {
        (*head)=(*tail);
    }
}


int insert(node * head,int value,node_q** head_q,node_q** tail_q)
{
    node * temp = dequeue(head_q);
    printf("amazing halls");
    if (temp->left==NULL)
    {
        printf("hellos");
        node * add = (node*)malloc(sizeof(node));
        temp->left = add;
        add->data = value;
        add->left = NULL;
        add->right = NULL;
        return 0;
    }
    else if (temp->right==NULL)
    {
        node * add = (node*)malloc(sizeof(node));
        temp->right = add;
        add->data = value;
        add->left = NULL;
        add->right = NULL;
        return 0;
    }

    enqueue(tail_q,temp->left,head_q);
    enqueue(tail_q,temp->right,head_q);

    return insert(temp,value,head_q,tail_q);
    


    
}

void cls(node_q ** tail_q, node_q ** head_q)
{
    while ((*head_q)!=NULL)
    {
        dequeue(head_q);
        printf("S");
    }
    (*tail_q) = NULL;
    (*head_q) = NULL;

}

int main()
{
    
    node * head = (node*)malloc(sizeof(node));
    head->data = 1;
    head->left = NULL;
    head->right = NULL;
  
    


    
    
    for (int i = 0; i<10;i++){

        node_q * head_q = (node_q*)malloc(sizeof(node_q));
        head_q->data = head;
        head_q->next = NULL;
        node_q * tail_q = (node_q*)malloc(sizeof(node_q));
        tail_q = head_q;
        insert(head,i,&head_q,&tail_q);
        cls(&head_q,&tail_q);
        printf("%d",i);
    
    }
    printf("balls");
    printf("oupit");
    return 0;
}
    
