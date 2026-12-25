#include<iostream>
#include<vector>

using namespace std;



struct Node
{
    int data;
    Node *next;

    Node(int data1 , Node* next1)
    {
        data = data1;
        next = next1;
    }

    Node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};

Node *top = nullptr;
int size = 0;


void  pushstack(int x)
{
    Node *newNode = new Node(x);
    if(top == nullptr)
    {
        top = newNode;
    }
    else
    {
        newNode->next = top;
        top = newNode;
    }

    size = size + 1;
    cout << "element added in stack" << " ";
    return;
}


void popstack()
{
    if(top == nullptr)
    {
        cout << "stack is empty" << endl;
        return;
    }

    Node *temp = top;
    top = top->next;
    delete temp;
    cout << "element deleted" << endl;
    size = size - 1;
    return;
}

void sizestack()
{
    cout << size << endl;
    return;
}

void topstack()
{
    if(top == nullptr)
    {
        cout<<"stack is empty"<<endl;
        return;
    }

    cout << top->data << endl;
    return;
}
int main()
{
    pushstack(1);
    pushstack(2);
    pushstack(3);
    pushstack(4);
    pushstack(5);
    pushstack(5);
    popstack();
    popstack();
    topstack();
    sizestack();

    return 1;
}