// queue implementation using array,linked list ,using stack

// humlog head se jis direction se insert karte hai uske ulte directin se printout hote h
//agar hum tail se insert kare toh same order mai print hoga

// Node structure
#include <iostream>
using namespace std;

// Node structure
struct Node
{
  int data;
  Node *next;
};

// Front and Rear pointers
Node *front = NULL;//front-first
Node *rear = NULL;//rear-last

// 🔹 Enqueue (insert at rear)
void enqueue(int x)
{
  Node *newNode = new Node;
  newNode->data = x;
  newNode->next = NULL;

  if (rear == NULL)   // queue is empty
  {
    front = rear = newNode;
    return;
  }

  rear->next = newNode;
  rear = newNode;
}

// 🔹 Dequeue (delete from front)
void dequeue()
{
  if (front == NULL)
  {
    cout << "Queue Underflow" << endl;
    return;
  }

  Node *temp = front;
  cout<<"element deleted from queue is: "<<front->data <<endl;
  front = front->next;

  if (front == NULL)   // queue becomes empty
    rear = NULL;

  delete temp;
}

// 🔹 Peek (front element)
int peek()
{
  if (front == NULL)
  {
    cout << "Queue is empty" << endl;
    return -1;
  }

  cout << "Front element: " << front->data << endl;
}

// 🔹 Display queue
void display()
{
  if (front == NULL)
  {
    cout << "Queue is empty" << endl;
    return;
  }

  Node *temp = front;
  cout << "Queue elements: ";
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
  enqueue(10);
  enqueue(20);
  enqueue(30);

  display();   // 10 20 30

  peek();      // 10

  dequeue();
  display();   // 20 30

  dequeue();
  dequeue();
  dequeue();   // underflow case

  return 0;
}
