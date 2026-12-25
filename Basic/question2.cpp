#include<iostream>
#include<vector>

using namespace std;

int n = 10;
int q[10];
int qstart = -1;
int qend = -1;
int currsize = 0;

void push(int x)
{
    if(currsize >= n)
    {
        cout << "cannot push the queue is full" << endl;
        return;
    }

    if(qend == -1)
    {
        qend = qend + 1;
        q[qend] = x;
    }
    else if(qend < n)
    {
        qend = qend + 1;
        q[qend] = x;
    }
    else
    {
        qend = (qend + 1) % 10;
        q[qend] = x;
    }

    currsize = currsize + 1;
    cout << " element is pushed ";
    return;
}

void pop()
{
    if(currsize == 0)
    {
        cout << "queue is empty" << " ";
        return;
    }

    if(qstart < 10)
    {
        qstart = qstart - 1;
    }
    else
    {
        qstart = (qstart + 1) % 10;
    }
    currsize = currsize - 1;
    cout << "popped out" << endl;
    return;
}

void top()
{
    if(currsize == 0)
    {
        cout << "queue is empty" << endl;
        return;
    }

    if(qstart<10)
    {
        cout << q[qstart] << endl;
    }
    else 
    {
        qstart = (qstart + 1) % 10;
        cout << q[qstart] << endl;
    }

    cout << "top element displayed" << endl;
    return;
}

int size()
{
    return currsize;
}


int main()
{
    push(2);
    push(1);
    push(3);
    push(4);
    pop();
    pop();
    pop();
    top();
    pop();
    push(7);
    top();
    cout<<size();

    return 1;
}