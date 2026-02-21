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

void Deleteatfirst()
{
  if (head == NULL)
  {
    cout << "No elements" << endl;
  }
  Node *temp = head;
  head = head->next;
  delete temp;
}

void deleteatend()
{
  if (head == NULL)
  {
    cout << "empty" << endl;
  }
  if (head->next == NULL)
  {
    delete head;
    head = NULL;
  }
  Node *temp = head;
  while (temp->next->next != NULL)
  {
    temp = temp->next;
  }
  delete temp->next;
  temp->next = NULL;
  delete temp;
}

void delatpos(int pos)
{
  if (head == NULL)
  {
    cout << "empty" << endl;
  }
  Node *temp = head;
  if (pos == 1)
  {
    head = temp->next;
    delete temp;
  }
  for (int i = 1; i < pos - 1 && temp != NULL; i++)
  {
    temp = temp->next;
  }
  if (temp == NULL || temp->next == NULL)
  {
    cout << "position " << pos << " does not exit" << endl;
  }
  Node *next = temp->next->next;
  delete temp->next;
  temp->next = next;
}

void print()
{

  cout << "Data elements in a single linked list are: " << endl;
  ;
  Node *temp = head;
  while (temp != NULL)
  {
    cout << temp->data << " " << endl;
    ;

    temp = temp->next;
  }
}

int main()
{
  insert(1);
  insert(3);
  insert(4);
  insert(6);
  insert(10);
  insert(4);
  insert(54);
  print();
  Deleteatfirst();
  print();
  deleteatend();
  print();
  delatpos(3);
  print();
}
