//priority queue based on priority value
//Max priortiy queue and min priority queue
//priority queue is implemented through array,linked list ,heap , binary search tree
#include <iostream>
using namespace std;

//index     0 1 2 3 4
//priority  5 4 3 2 1
//element   6 8 9 1 3

int Data[5];
int Priority[5];
int n = 5;
int s = 0; // current size variable

// 🔹 Insert operation
void Insert()
{
  if (s == n)
  {
    cout << "Queue is full" << endl;
    return;
  }

  int x, p;
  cout << "Enter the element: ";
  cin >> x;
  cout << "Enter its priority: ";
  cin >> p;
// this helps to position on the priority
  int i = s - 1;

  // shift elements according to priority
  while (i >= 0 && Priority[i] < p)//Priority[i] < p ye check phela jo insert hai
  {
    Data[i + 1] = Data[i];//right shift
    Priority[i + 1] = Priority[i];
    i--;
  }

  Data[i + 1] = x;
  Priority[i + 1] = p;
  s++;

  cout << "Element inserted" << endl;
}
//

// 🔹 Delete operation
void Delete()
{
  if (s == 0)
  {
    cout << "Queue is empty" << endl;
    return;
  }

  cout << "Deleted element: " << Data[0] << endl;

  for (int i = 0; i < s - 1; i++)
  {
    Data[i] = Data[i + 1];
    Priority[i] = Priority[i + 1];
  }
  s--;
}
void peek(){
if(s==0){
  cout<<"empty"<<endl;
}
else{
  cout<<"element with highest priority: "<<Data[0]<<endl;
}



}

// 🔹 Display operation
void Display()
{
  if (s == 0)
  {
    cout << "Queue is empty" << endl;
    return;
  }

  cout << "Element  Priority" << endl;
  for (int i = 0; i < s; i++)
  {
    cout << Data[i] << "        " << Priority[i] << endl;
  }
}


// 🔹 Main function
int main()
{

  Insert();
  Insert();
  Insert();
  Insert();
  Insert();
  Insert();

  Delete();
  peek();

  Display();

  return 0;
}
