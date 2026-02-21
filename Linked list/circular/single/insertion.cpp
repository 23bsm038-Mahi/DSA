#include <iostream>
using namespace std;
struct Node
{
  int data;
  Node *next;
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
  }
  else
  {
    Node *temp = head;
    while (temp->next != head)
    {
      temp = temp->next;
    }
    temp->next = newnode;
    newnode->next = head;
    head = newnode;
  }
};
void insertatend(int n)
{
  Node *newnode = new Node;
  newnode->data = n;
  if (head == NULL)
  {
    head = newnode;
    newnode->next = head;
  }
  else
  {
    Node *temp = head;
    while (temp->next != head)
    {
      temp = temp->next;
    }
    temp->next = newnode;
    newnode->next = head;
  }
};

void insertPosition(int pos, int n)
{
  Node *newNode = new Node;
  newNode->data = n;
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
  newNode->next = temp->next;
  temp->next = newNode;
}

void print()
{
  if (head == NULL)
  {
    cout << "the list is empty" << endl;
    return;
  }
  Node *temp = head;
  do
  {
    cout << temp->data << endl;
    temp = temp->next;
  } while (temp != head);
}
// why do while use->phele code execute hota h fr condition
// while mai srf phele condition fr execute

int main()
{
  insertatbeg(1);
  insertatbeg(3);
  insertatbeg(4);
  insertatbeg(6);
  insertatend(5);
  print();
}
