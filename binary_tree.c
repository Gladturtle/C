#include <stdlib.h>  
#include <stdio.h> 
#include <limits.h>
#include <stdbool.h>

typedef struct node{
    int data;
    struct node * left;
    struct node * right;
}node;
int insert(node * head,int value){
    node * temp = head;
    while (0==0)
    {
        node * n_l = temp->left;
        node * n_r = temp->right;
        if (n_l==NULL)
        {
            node * n = (node*)malloc(sizeof(node));
            n->data = value;
            n->left = NULL;
            n->right = NULL;
            n_l == n;
            return true;


        }
        else if ( n_r==NULL)
        {
            node * n = (node*)malloc(sizeof(node));
            n->data = value ;
            n->left = NULL;
            n->right = NULL;
            n_l == n;
            return true;
        }
        else
        {   

           return insert(n_l,value) || insert(n_r,value);
        }
        

    }
int main()
{
    insert 
    return 0;
}
    
}