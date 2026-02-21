#include <iostream>
using namespace std;
struct Node
{ // public
  int data;
  Node *next;
  Node *prev; // pointer
};

Node *head = NULL;//list empty
void insert(int n)
{

  Node *newNode = new Node;
  newNode->data = n;
  newNode->next = head;
  newNode->prev = NULL;
  if (head != NULL)
  {
    head->prev = newNode;
  }
  head = newNode;
}
void print()
{

  cout << "Data elements in a single linked list are: ";
  Node *temp = head;
  while (temp != NULL)
  {
    cout << temp->data << " ";

    temp = temp->next;
  }
}

int main()
{
  insert(1);
  insert(3);
  insert(4);
  insert(6);
  print();
}
