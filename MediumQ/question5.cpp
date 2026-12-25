#include<iostream>
#include<vector>
#include<stack>
#include<string>
#include<climits>
using namespace std;

int main()
{
    stack<string> st;

    string nums = "10";
    int k = 2;


    if(nums.size() == k)
        cout << 0 << endl;
        return 0;

    for (int i = 0; i < nums.size();i++)
    {
       int  left = i;
     //  cout << left << endl;
       int  right = k+i;
       if(right >= nums.size())
           break;
     //  cout << right << endl;
       int j = 0;
       string str = "";

       while(j<nums.size())
       {
           if(j>=left && j<=right-1)
           {
               j = j + 1;
               continue;
           }
           str = str + nums[j];
           j = j + 1;
       }

       st.push(str);
    }

    // string val = st.top();
    // int number = stoi(val);
    // cout << number << endl;

    int mini = INT_MAX;
    while(!st.empty())
    {
       //cout << st.top() << endl;
       string val = st.top();
       int number = stoi(val);
       if(mini > number)
       {
           mini = number;
       }
        st.pop();
    }

    cout << mini << endl;

    return 1;
}