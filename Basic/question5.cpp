#include<iostream>
#include<vector>
#include<queue>


using namespace std;

// implement stack using 2 queue;
queue<int> q1;
queue<int> q2;


void st_push(int x)
{
    q1.push(x);
    cout << "element is pushed in the stack" << endl;
    return;
}

int st_top()
{
    if(q1.empty())
    {
        cout << "stack is empty" << endl;
        return 0;
    }

    while(!q1.empty())
    {
        q2.push(q1.front());
        q1.pop();
    }
    int top = q2.front();
    while(!q2.empty())
    {
        q1.push(q2.front());
        q2.pop();
    }

    return top;
}

int st_pop()
{
    if(q1.empty())
    {
        cout << "stack is empty" << endl;
        return 0;
    }

    while(!q1.empty())
    {
        q2.push(q1.front());
        q1.pop();
    }

    int top = q2.front();
    q2.pop();

    while(!q2.empty())
    {
        q1.push(q2.front());
        q2.pop();
    }

    return top;
}

int st_empty()
{
    if(q1.empty()) return true;

    return false;
}


int main()
{
    st_push(1);
    st_push(2);
    cout<<st_top()<<endl;
    cout<<st_pop()<<endl;
    cout << st_top() << endl;
    cout << st_pop() << endl;
    cout<<st_empty()<<endl;

    return 1;
}