#include <iostream>
using namespace std;

int CircularQueue[5];
int n = 5;
int front = -1;
int rear = -1;

// 🔹 Insert (Enqueue)
void Insert()
{
  // rear use for insert
  // front use for delete
  int x;
  if ((rear + 1) % n == front)
  {
    cout << "Queue is full" << endl;
  }
  else
  {
    if (front == -1)
    {
      front = 0;
    }
    cout << "Insert the element in Queue: ";
    cin >> x;
    rear = (rear + 1) % n; // element insert here
    CircularQueue[rear] = x;
  }
}

// 🔹 Delete (Dequeue)
void Delete()
{
  if (front == -1)
  {
    cout << "Queue is empty" << endl;
  }
  else
  {
    cout << "Deleted element is: " << CircularQueue[front] << endl;

    if (front == rear)
    {
      front = rear = -1;
    }
    else
    {
      front = (front + 1) % n;
    }
  }
}

// 🔹 Peek
int Peek()
{
  if (front == -1)
  {
    cout << "Queue is empty" << endl;
    return 0;
  }
  else
  {
    cout << "Front element is: " << CircularQueue[front] << endl;
  }
}

// 🔹 Display
void Display()
{
  int i;
  if (front == -1)
  {
    cout << "Queue is empty" << endl;
  }
  else
  {
    cout << "Queue elements are: ";
    for (i = front; i != rear; i = (i + 1) % n)
    {
      cout << CircularQueue[i] << " ";
    }
    cout << CircularQueue[i] << endl;

    // int i=front;
    //    while (true)
    //    {
    //      cout << CircularQueue[i] << " ";
    //      if (i == rear)
    //      {
    //        break;
    //      }
    //      i = (i + 1) % n;
    //    }
    //    cout << endl;
  }
}

// 🔹 Main
int main()
{
  Insert();
  Insert();
  Insert();
  Insert();
  Insert();
  Peek();
  Delete();
  Display();

  return 0;
}
