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

void insertPosition(int pos, int n)
{
  Node *newNode = new Node;
  newNode->data = n;
  if (pos == 1)
  {
    newNode->next = head;
    head = newNode;
  }
  Node *temp = head;
  for (int i = 1; i < pos - 1 && temp != NULL; i++)
  {
    // temp!=null use isliye ho rha ki ki kahi user invalid pos inter n kar de
    temp = temp->next;
  }
  if (temp == NULL)
  {
    cout << "invalid pos" << endl;
  }
  newNode->next = temp->next;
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
  insertPosition(3, 10);
  print();

  return 0;
}
