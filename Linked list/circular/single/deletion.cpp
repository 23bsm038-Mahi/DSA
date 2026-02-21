#include <iostream>
using namespace std;

struct Node
{
  int data;
  Node *next;
};

Node *head = NULL;

// 🔹 Insert at beginning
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
}

// 🔹 Delete at beginning
void deleteBeg()
{
  if (head == NULL)
    return;

  // single node
  if (head->next == head)
  {
    delete head;
    head = NULL;
    return;
  }
  else
  {
    Node *temp = head;
    Node *last = head;

    while (last->next != head)
    {
      last = last->next;
    }

    head = head->next;
    last->next = head;
    delete temp;
  }
}

// 🔹 Delete at end
void deleteEnd()
{
  if (head == NULL)
    return;

  // single node two pointer use
  if (head->next == head)
  {
    delete head;
    head = NULL;
    return;
  }
  // two pointer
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
  int count = 1;
  // for (int i = 1; i < pos; i++)
  //   {
  //     prev = temp;
  //     temp = temp->next;
  // if (temp == head)
  //   {
  //     cout << "Invalid position\n";
  //     return;
  //   }
  // }

//   prev->next = temp->next;
//   delete temp;
// }
  while (count < pos && temp->next != head)

  {
    prev = temp;
    temp = temp->next;
    count++;
  }

  if (temp->next == head && count<pos)
    return; // invalid position

  prev->next = temp->next;
  delete temp;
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

int main()
{
  insert(1);
  insert(3);
  insert(4);
  insert(6); // list: 6 4 3 1

  print();

  deleteBeg(); // delete 6
  print();     // 4 3 1

  deleteEnd(); // delete 1
  print();     // 4 3

  deleteAtPos(2); // delete 3
  print();        // 4

  return 0;
}
