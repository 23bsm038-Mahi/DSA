#include <iostream>
using namespace std;
struct Node
{ // public
  int data;
  Node *next; // pointer
};

Node *head = NULL;
void insert(int n)
{

  Node *newNode = new Node; // new used for dynamic operator
  // newnode ek srf name h or kuch ni
  // Node ka memory store karega isliye node likha h (Node*)
  newNode->data = n;
  newNode->next = NULL; // head= NULL kyu h kyuki 1st node ka pointer empty hoga
  if (head == NULL)
  {
    head = newNode;
    return;//return use beacuse to exit this function
  }
  Node *temp = head;
  while (temp->next != NULL)
  {
    temp = temp->next;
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
}
