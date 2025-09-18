#include <stdlib.h>  
#include <stdio.h> 
typedef struct node{
    int data;
    struct node * add;
}node;

void go_through(node * head)
{
    node * temp = head;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp = temp->add;
    }
}

int main()
{
    node * head = (node*)malloc(sizeof(node));
    head->data = 35;
    head->add= (node*)malloc(sizeof(node));
    head->add->data = 42;
    head->add->add = (node*)malloc(sizeof(node));
    head->add->add->data = 65;
    head->add->add->add = NULL ;
    go_through(head);



}

