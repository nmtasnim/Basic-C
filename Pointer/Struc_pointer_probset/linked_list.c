//C program to implement a simple linked list using structures and pointers. The linked list should contain data and a pointer to the next node. Provide functions to insert and display nodes.
#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
void insert(struct node **head,int value){
    struct node *newnode=(struct node*)malloc(sizeof(struct node));
    newnode -> data =value;
    newnode -> next =NULL;
    if(*head==NULL){
        *head=newnode;
        return;
    }
}
int main(){
    
}
