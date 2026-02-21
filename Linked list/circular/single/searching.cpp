#include <iostream>
using namespace std;

struct Node
{
  int data;
  Node *next;
};

Node *head = NULL;

// 🔹 Insert at beginning
void insertBeg(int n)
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
}

// 🔹 Delete at beginning
void deleteBeg()
{
  if (head == NULL)
  {
    cout << "List empty\n";
    return;
  }

  if (head->next == head) // single node
  {
    delete head;
    head = NULL;
    return;
  }

  Node *temp = head;
  Node *last = head;

  while (last->next != head)
    last = last->next;

  head = head->next;
  last->next = head;
  delete temp;
}

// 🔹 Delete at end
void deleteEnd()
{
  if (head == NULL)
  {
    cout << "List empty\n";
    return;
  }

  if (head->next == head)
  {
    delete head;
    head = NULL;
    return;
  }

  Node *temp = head;
  Node *prev = NULL;

  while (temp->next != head)
  {
    prev = temp;
    temp = temp->next;
  }

  prev->next = head;
  delete temp;
}

// 🔹 Delete at specific position (1-based)
void deleteAtPos(int pos)
{
  if (head == NULL)
    return;

  if (pos == 1)
  {
    deleteBeg();
    return;
  }

  Node *temp = head;
  Node *prev = NULL;

  for (int i = 1; i < pos; i++)
  {
    prev = temp;
    temp = temp->next;

    if (temp == head)
    {
      cout << "Invalid position\n";
      return;
    }
  }

  prev->next = temp->next;
  delete temp;
}

// 🔹 Search element
void search(int key)
{
  if (head == NULL)
  {
    cout << "List empty\n";
    return;
  }

  Node *temp = head;
  int pos = 1;

  do
  {
    if (temp->data == key)
    {
      cout << "Element " << key << " found at position " << pos << endl;
      return;
    }
    temp = temp->next;
    pos++;
  } while (temp != head);

  cout << "Element not found\n";
}

// 🔹 Print list
void print()
{
  if (head == NULL)
  {
    cout << "No elements\n";
    return;
  }

  Node *temp = head;
  do
  {
    cout << temp->data << " ";
    temp = temp->next;
  } while (temp != head);

  cout << endl;
}

// 🔹 Main function
int main()
{
  insertBeg(1);
  insertBeg(3);
  insertBeg(4);
  insertBeg(6); // List: 6 4 3 1

  print();

  search(4);
  search(10);

  deleteBeg();
  print();

  deleteEnd();
  print();

  deleteAtPos(2);
  print();

  return 0;
}
