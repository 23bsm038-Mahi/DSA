#include <iostream>
using namespace std;
struct Node{
  int data;
  Node*prev;
  Node*next;
};
void insert(int n){
Node*newnode=new Node;
newnode->data=n;
newnode->prev=NULL;
newnode->next=NULL;

Node*head=NULL;
if(head==NULL){

  head=newnode;
  newnode->prev=head;
  newnode->next=head;
}
else{
Node*last = head->prev;
newnode->next=head;
newnode->prev=last;
last->next=newnode;
head->prev=newnode;
head=newnode;

}

}



