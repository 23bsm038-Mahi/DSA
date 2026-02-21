
// one stack use for input and other use for output
// queue se delete dequeue or stack se pop
// stack 1 use for insert and second use for delete
//to satisy the queue using stack for FIFO that's why use two stack like to cups exchange ball(r,g,b) to(b,g,r)
#include <iostream>
#include <stack>
using namespace std;

stack<int> stack1, stack2;

// Enqueue
void enqueue(int x)
{
  stack1.push(x);
  cout << x << " inserted into the queue" << endl;
}

// Dequeue
void dequeue()
{
  if (stack1.empty() && stack2.empty())
  {
    cout << "Queue is empty" << endl;
    return;
  }

  if (stack2.empty())
  {
    while (!stack1.empty())
    {
      stack2.push(stack1.top());
      stack1.pop();
    }
  }

  cout << "Deleted element is: " << stack2.top() << endl;
  stack2.pop();
}

// Peek (front element)
int peek()
{
  if (stack1.empty() && stack2.empty())
  {
    cout << "Queue is empty" << endl;
    return -1;
  }

  if (stack2.empty())
  {
    while (!stack1.empty())
    {
      stack2.push(stack1.top());
      stack1.pop();
    }
  }
  return stack2.top();

  cout << "Front element is: " << stack2.top() << endl;
}

// Display
void display()
{
  if (stack1.empty() && stack2.empty())
  {
    cout << "Queue is empty" << endl;
    return;
  }

  cout << "Queue elements are: ";

  stack<int> temp2 = stack2;
  while (!temp2.empty())
  {
    cout << temp2.top() << " ";
    temp2.pop();
  }

  stack<int> temp1 = stack1;
  stack<int> temp3;
  
  while (!temp1.empty())
  {
     temp3.push(temp1.top());
    temp1.pop();
  }
  while (!temp3.empty())
  {
     
    cout<<temp3.top()<<endl;
    temp3.pop();
  }
 

  cout << endl;
}

int main()
{
  enqueue(10);
  enqueue(20);
  enqueue(30);

  display();

  peek(); // 👈 front element

  dequeue();
  display();

  peek(); // 👈 front after deletion

  return 0;
}
