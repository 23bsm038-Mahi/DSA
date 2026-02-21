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
int search(int key)
{
  Node *temp = head;
  int pos = 1;
  while (temp != NULL)
  {
    if (temp->data == key)
    {
      return pos;
    }
    temp = temp->next;
    pos++;
  }
  return -1;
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
  int position = search(3);
  if(position==-1){
    cout<<"not found";
  }
  else{
    cout<<"found at "<<position<<"position in the list."<<endl;
  }
  return 0;
}
