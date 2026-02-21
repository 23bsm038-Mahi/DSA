#include <iostream>
using namespace std;
int queue[5], n = 5, x, y, rear = -1, front = -1;
void insert()
{
  if (rear == n - 1)
  {

    cout << "full array" << endl;
  }
  else
  {
    if (front == -1)
    {
      front = 0;
    }

    cout << "put value for queue: ";
    cin >> x;
    rear++;
    queue[rear] = x;
  }
}
void Delete()
{
  if (front == -1)
  {
    cout << "Empty Array" << endl;
    ;
  }
  else
  {
    cout << "Deleted Array: " << queue[front] << endl;
    if (rear == front)
    {
      front = -1;
      rear = -1;
    }
    else
    {
      front++;
    }
  }
}
int peek()
{
  if (front == -1)
  {
    cout << "Empty Array" << endl;
  }
  else
  {

    return queue[front];
  }
}
void display()
{
  if (front == -1)
  {
    cout << "Empty queue" << endl;
  }
  else
  {
    cout << "queue elements are: " << endl;
    for (int i = front; i <= rear; i++)
    {
      cout << queue[i] << endl;
    }
  }
}
int main()
{
  insert();
  insert();
  insert();
  insert();
  insert();
  insert();

  y = peek();
  if (y == 0)
  {
    cout << "Empty";
  }
  else
  {
    cout << "Front element: " << y << endl;
    ;
  }
  display();
}