#include <iostream>
using namespace std;

struct Node
{
  int data;
  Node *prev;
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
    newnode->prev = head;
  }
  else
  {
    Node *last = head->prev;

    newnode->next = head;
    newnode->prev = last;

    last->next = newnode;
    head->prev = newnode;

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
    Node *last = head->prev;
    head = head->next;
    last->next = head;
    head->prev = last;
    delete temp;
  }
}

// 🔹 Delete at end
void deleteEnd()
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

  Node *temp = head->prev;
  Node *secondlast = temp->prev;
  secondlast->next = head;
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
  
  int count = 1;

  while (count < pos && temp->next!=head)
  {
    temp = temp->next;
    count++;

    if (count!=pos)
      return; // invalid position
  }

  Node *p = temp->prev;//p-prevnode
  Node *n = temp->next;//n-nextnode

  p->next = n;
  n->prev = p;
  if(temp==head){
    head=n;
  }

  delete temp;
}

// 🔹 Print list
void print()
{
  if (head == NULL)
  {
    cout << "List empty\n";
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
  insertBeg(1);
  insertBeg(3);
  insertBeg(4);
  insertBeg(6); // 6 4 3 1
  print();

  deleteBeg(); // delete 6
  print();

  deleteEnd(); // delete 1
  print();

  deleteAtPos(2); // delete 3
  print();

  return 0;
}
