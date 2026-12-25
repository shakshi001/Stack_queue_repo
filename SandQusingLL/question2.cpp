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

Node *startNode = nullptr;
Node *endNode = nullptr;
int size = 0;

void pushqueue(int x)
{
     Node *newNode = new Node(x);
    if(startNode == nullptr && endNode == nullptr)
    {
        startNode = newNode;
        endNode = newNode;
    }
    else
    {
        endNode->next = newNode;
        endNode = newNode;
    }

    size = size + 1;
    cout << "element is being pushed in the queue" << endl;
    return;
}

void  popqueue()
{
    if(startNode == nullptr && endNode==nullptr)
    {
        cout << "queue is empty" << endl;
        return;
    }
    if(startNode == endNode)
    {
        Node *temp = startNode;
        delete temp;
        startNode = nullptr;
        endNode = nullptr;
        return;
    }
    Node* temp = startNode;
    startNode = startNode->next;
    delete temp;
    size - size - 1;
    cout << "element is deleted" << endl;
    return;
}

void  topqueue()
{
    if(startNode == nullptr)
    {
        cout << "queue is empty" << endl;
        return;
    }

    cout<<startNode->data<<endl;
    cout << "top element displayed" << endl;

    return;
}

int main()
{
    pushqueue(7);
    pushqueue(2);
    pushqueue(3);
    pushqueue(5);
    popqueue();
    popqueue();
    topqueue();
    popqueue();
    popqueue();
    topqueue();
    popqueue();
    return 1;
}