#include<iostream>
#include<vector>
#include<stack>
using namespace std;



int  priority(int val)
{
    if(val == '^')
    {
        return 3;
    }
    else if(val == '*' && val == '/')
    {
        return 2;
    }
    else if(val == '+' && val == '-')
    {
        return 1;
    }

    return -1;
}

string  infixtopostfix(string str)
{
    string ans = "";
    stack<char> st;

    int i = 0;
    while(str[i] != '\0')
    {
        if((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z') || (str[i] >= '0' && str[i] <= '9'))
        {
            ans = ans + str[i];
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
            while(!st.empty() && priority(st.top()) > priority(str[i]))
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
    ans = ans + '\0';
    return ans;
}
int main()
{
    // reverse the given string
    // convert infix to postfix
    // under some constrained condition pri(st.top) > pri(str[i]) unless >= 
    // reverse the postfix
    string str = "(A+B)*C - D + F";
    int i=str.size()-1;
    string reverse = "";
    while(i>=0)
    {
       if(str[i] == '(')
       {
           reverse = reverse + ')';
       }
       else if(str[i] == ')')
       {
           reverse = reverse + '(';
       }
       else
       {
           reverse = reverse + str[i];
       }
       i--;
    }
    reverse = reverse + '\0';

    cout << reverse << endl;
    string postfix = infixtopostfix(reverse);
    cout << postfix << endl;
    string prefix = "";
    i = postfix.size() - 1;
    while(i>=0)
    {
        prefix = prefix + postfix[i];
        i--;
    }
    prefix = prefix + '\0';
    cout << prefix << endl;

    return 1;
}