#include <iostream>
using namespace std;
struct Node
{
  int data;
  Node *next;
};
Node *head = NULL;
void insert(int n)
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
