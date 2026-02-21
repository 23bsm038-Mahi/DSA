#include <iostream>
using namespace std;

struct Node
{
  int data;
  Node *next;
  Node *prev;
};

Node *head = NULL;

// 🔹 Insert at beginning
void insert(int n)
{
  Node *newNode = new Node;
  newNode->data = n;
  newNode->next = head;
  newNode->prev = NULL;

  if (head != NULL)
    head->prev = newNode;

  head = newNode;
}

// 🔹 Delete at beginning
void deleteBeg()
{
  if (head == NULL){
    cout<<"empty"<<endl;   
    return;
  }


  Node *temp = head;
  head = head->next;

  if (head != NULL)
    head->prev = NULL;

  delete temp;
}

// 🔹 Delete at end
void deleteEnd()
{
  if (head == NULL)
    return;

  Node *temp = head;

  while (temp->next != NULL){
    temp = temp->next;
}
if(temp->prev!=NULL){
  temp->prev->next = NULL;
}
else{
  head=NULL;
}
  delete temp;
}

// 🔹 Delete at specific position (1-based)
void deleteAtPos(int pos)
{
  if (head == NULL)
    return;

  Node *temp = head;

  // delete first node
  if (pos == 1)
  {
    deleteBeg();
    return;
  }

  for (int i = 1; temp != NULL && i < pos; i++)
    temp = temp->next;

  if (temp == NULL)
  {
    cout<<"element not exit"<<endl;
    return;
    }

  if (temp->next != NULL)//last node
    temp->next->prev = temp->prev; // <-

  if (temp->prev != NULL)//first node
    temp->prev->next = temp->next;

  delete temp;
}

// 🔹 Print list
void print()
{
  Node *temp = head;
  while (temp != NULL)
  {
    cout << temp->data << " ";
    temp = temp->next;
  }
  cout << endl;
}

int main()
{
  insert(1);
  insert(3);
  insert(4);
  insert(6); // List: 6 4 3 1
  print();

  deleteBeg(); // delete 6
  print();     // 4 3 1

  deleteEnd(); // delete 1
  print();     // 4 3

  deleteAtPos(2); // delete 3
  print();        // 4

  return 0;
}
