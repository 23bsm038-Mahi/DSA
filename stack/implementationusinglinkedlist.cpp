#include <iostream>
using namespace std;

// Node structure
struct Node
{
  int data;
  Node *next;
};

// Top pointer
Node *top = NULL; // top=-1 in array

// 🔹 Push operation
void push(int x)
{
  Node *newNode = new Node();

  newNode->data = x;
  newNode->next = top;
  top = newNode;

  cout << x << " pushed into stack" << endl;
}

// 🔹 Pop operation
void pop()
{
  if (top == NULL)
  {
    cout << "Stack Underflow" << endl;
    return;
  }

  Node *temp = top;
  cout << temp->data << " popped from stack" << endl;

  top = top->next;
  delete temp;
}

// 🔹 Peek operation
// int use because it shows that it returns some integer value
int peek()
{
  if (top == NULL)
  {
    cout << "Stack is empty" << endl;
    return -1;
  }
  return top->data;

  cout << "Top element is: " << top->data << endl;
}

// 🔹 Display stack
void display()
{
  if (top == NULL)
  {
    cout << "Stack is empty" << endl;
    return;
  }

  Node *temp = top;
  cout << "Stack elements: ";
  while (temp != NULL)
  {
    cout << temp->data << " ";
    temp = temp->next;
  }
  cout << endl;
}

// 🔹 Main function
int main()
{
  push(10);
  push(20);
  push(30);

  display();

  peek();

  pop();
  display();

  pop();
  pop();
  pop(); // underflow case

  return 0;
}
