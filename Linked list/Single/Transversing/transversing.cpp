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
  newNode->next = head; // head= NULL kyu h kyuki 1st node ka pointer empty hoga
  head = newNode;
}
void traverse()
{
  Node *temp = head;
  cout << "The elements of this list are: " << endl;
  while (temp != NULL)
  {
    cout << temp->data << " ";
    temp = temp->next;
  }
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
  traverse();
}
