#include<iostream>
#include<vector>

using namespace std;

int stacktop = -1;
int n = 7;

int st[7];

 void push(int x)
 {
    if(stacktop >= n)
    {
        cout << "cannot push in the stack" << " ";
        return;
    }
     if (stacktop == -1)
     {
         stacktop = 0;
         st[stacktop] = x;
     }
     stacktop = stacktop + 1;
     st[stacktop] = x;
     cout << "element are pushed" << endl;
     return;
}

void pop()
{
    if(stacktop == -1)
    {
        cout << "stack is already empty" << " ";
        return;
    }

    stacktop = stacktop - 1;
    cout << "element are poped out" << endl;
    return;
}


void top()
{
    if(stacktop == -1)
    {
        cout<<"stack is empty"<<" ";
        return;
    }
    cout << st[stacktop] << endl;
    cout << "top element of the stack" << endl;
    return;
}

int size()
{
    return stacktop + 1;
}
int main()
{
   
    //cout << "enter the size of the stack" << endl;
   // cin >> n;
   // st[n];


    push(2);
    push(3);
    push(4);
    push(1);
    pop();
    top();
    pop();
    pop();
    push(5);
    top();
    size();
    return 1;
}