#ifndef STACK_H
#define STACK_H

#include "LinkedList.h"

class Stack {
private:
    static int activeStacksCount;

    int top;
    int sizeArray;
    LinkedList items;

public:
    Stack(int sizeArray);

    Stack(const Stack& s);
    // Stack& operator=(const Stack& s);

    ~Stack();

    void push(int data);
    int pop();
    void display();

    static int getactiveStacksCount();
};

#endif