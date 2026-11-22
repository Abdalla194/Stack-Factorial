
#include "Stack.h"

#include <iostream>

#include "LinkedList.h"
using namespace std;
int Stack::activeStacksCount = 0;

int Stack::getactiveStacksCount() { return activeStacksCount; }

Stack::Stack(int sizeArray) : sizeArray(sizeArray), top(-1) {
  activeStacksCount++;
}

void Stack::push(int data) {
  if (top + 1 >= sizeArray) {
    cout << "Stack is full!" << endl;
    return;
  }

  items.push_back(data);
  top++;

  //   LOG("We Write index: " << top);
}

int Stack::pop() {
  if (top == -1) {
    cout << "Stack is empty!" << endl;
    return -1;
  }

  top--;

  return items.pop_back();
}

void Stack::display() { items.print(); }
// Stack& Stack::operator=(const Stack& s) {
// //   LOG("Assignment Operator ::");

//   if (this == &s) {
//     return *this;
//   }

//   delete items;

//   sizeArray = s.sizeArray;
//   top = s.top;

//   items = new Employees[sizeArray];

//   for (int i = 0; i <= top; i++) {
//     items[i] = s.items[i];
//   }

//   return *this;
// }
Stack::~Stack() { activeStacksCount--; }
// Stack::~Stack() {
// //   LOG("Destructor");

//   activeStacksCount--;

//   delete items;
// }
