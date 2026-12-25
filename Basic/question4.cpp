#include<iostream>
#include<vector>
#include<stack>

using namespace std;

//implement queue using 2 stacks


stack<int> st1;
stack<int>st2;
void st_push(int x)
{
    st1.push(x);
   // cout << x << endl;
   // cout << "element is pushed" << endl;
    return;
}

int st_pop()
{
    if(st2.empty())
    {
        cout << "queue is empty" << endl;
        return 0;
    }

    // while(!st1.empty())
    // {
    //     cout<<st1.top();
    //     st2.push(st1.top());
    //     st1.pop();
    // }

    int temp = st2.top();
    st2.pop();
    return temp;
}

int st_peek()
{
     if(st1.empty())
    {
        cout << "queue is empty" << endl;
        return 0;
    }
    
    while(!st1.empty())
    {
        //cout << st1.top() << endl;
        st2.push(st1.top());
        st1.pop();
    }
    // while(!st2.empty())
    // {
    //     cout << st2.top();
    //     st2.pop();
    // // }
    return st2.top();
}

bool st_empty()
{
    if(st2.empty())
    {
        return true;
    }

    return false;
}
int main()
{
   st_push(1);
   st_push(2);
   st_push(3);
   st_push(4);
   cout << st_peek() << endl;
   cout << st_pop() << endl;
   cout<<st_pop()<<endl;
   cout << st_pop() << endl;
   cout << st_empty() << endl;

   return 1;
}