#include <iostream>
using namespace std;
struct Node
{
  int data;
  Node *prev;
  Node *next;
};
void insert(int n)
{
  Node *newnode = new Node;
  newnode->data = n;
  newnode->prev = NULL;
  newnode->next = NULL;

  Node *head = NULL;

  if (head == NULL)
  {

    head = newnode;
    newnode->prev = head;
    newnode->next = head;
  }
  else
  {
    Node *last = head->prev;
    newnode->next = head;
    newnode->prev = last;
    last->next = newnode;
    head->prev = newnode;
    head = newnode;
  }
};
Node *head = NULL;
void insertatbeg(int n)
{
  Node *newnode = new Node;
  newnode->data = n;
  
  if (head == NULL)
  {

    head = newnode;
    newnode->next = head;
    newnode->prev = head;
  }
  else
  {
    Node *last = head->prev;
    newnode->next = head;
    newnode->prev = last;
    last->next = newnode;
    head->prev = newnode;
    head = newnode;
  }
}
void insertatend(int n)
{
  Node *newnode = new Node;
  newnode->data = n;
  
  if (head == NULL)
  {

    
    newnode->next = newnode;
    newnode->prev = newnode;
     head = newnode;
  }
  else
  {
    Node *last = head->prev;
    newnode->next = head;
    newnode->prev = last;
    last->next = newnode;
    head->prev = newnode;
    
  }
}

void insertPosition(int pos, int n)
{
  Node *newnode = new Node;
  newnode->data = n;
  if (pos == 1)
  {
    insertatbeg(n);
    return;
  }
  Node *temp = head;
  int count = 1;

  while (count < pos - 1 && temp->next != head)
  {
    temp = temp->next;
    count++;
  }

  if (temp->next == head && count < pos - 1)
  {
    cout << "invalid pos" << endl;
    return;
  }
  Node*nextnode=temp->next;
  newnode->next = nextnode;
  newnode->prev=temp;
  temp->next=newnode;
  nextnode->prev=newnode;
}

void print()
{
  if (head == NULL)
  {
    cout << "no element" << endl;
  }
  Node *temp = head;
  do
  {
    cout << "data of the list: " << temp->data << endl;
    temp = temp->next;
  } while (temp != head);
}
int main()
{
  insert(1);
  insert(3);
  insert(4);
  insert(6);
  print();
}
