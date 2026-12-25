#include<iostream>
#include<vector>
#include<stack>

using namespace std;



int priority(char val)
{
    if(val == '^')
    {
        return 3;
    }
    else if(val =='/' || val== '*' )
    {
        return 2;
    }
    else if(val == '+' || val == '-')
    {
        return 1;
    }

    return -1;
}
int main()
{
    string str = "a+b*(c^d-e)";
    string ans = "";
    stack<char> st;

    int i = 0;
    while(str[i] != '\0')
    {
        if((str[i]>= 'a' && str[i]<='z')||(str[i]>='A' && str[i]<= 'Z')||(str[i]>='0' && str[i]<= '9'))
        {
            ans.push_back(str[i]);
        }
        else if(str[i] == '(')
        {
            st.push(str[i]);
        }
        else if(str[i] == ')')
        {
            
            while(!st.empty() && st.top() != '(')
            {
                ans = ans + st.top();
                st.pop();
            }

            st.pop();
        }
        else
        {
            // - , ^
            while(!st.empty() && priority(st.top())> priority(str[i]))
            {
                ans = ans + st.top();
                st.pop();
            }

            st.push(str[i]);
        }
        i++;
    }

        while(!st.empty())
        {
            
            ans = ans + st.top();
            st.pop();
        }

        cout << ans << endl;

        return 1;
}