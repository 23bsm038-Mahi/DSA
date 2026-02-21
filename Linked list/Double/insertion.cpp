#include <iostream>
using namespace std;
struct Node
{ // public
  int data;
  Node *next;
  Node *prev; // pointer
};

Node *head = NULL;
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
void insertatend(int n)
{

  Node *newNode = new Node;
  newNode->data = n;
  newNode->next = NULL;
  newNode->prev = NULL;
  if (head == NULL)
  {
    head = newNode;
  }
  else
  {
    Node *temp = head;
    while (temp->next != NULL)
    {
      temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
  }
}

void insertatpos(int pos, int n)
{

  Node *newNode = new Node;
  newNode->data = n;
  if (pos == 1)
  {
    newNode->next = head;
    newNode->prev = NULL;
    if (head != NULL)
    {
      head->prev = newNode;
    }
    head = newNode;
    return;
  }
  Node *temp = head;
  for (int i = 1; i < pos - 1 && temp != NULL; i++)
  {
    temp = temp->next;
  }
  if (temp == NULL)
  {
    cout << "position" << pos << "does not exit" << endl;
    return;
  }
  newNode->next = temp->next;
  newNode->prev = temp;
  if (temp->next != NULL)
  {
    temp->next->prev = newNode; // access last node n ho tb
  }

  temp->next = newNode;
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
  insertatpos(3, 9);
  print();
}
