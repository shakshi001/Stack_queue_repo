#include<iostream>
#include<vector>
#include<stack>

using namespace std;

int main()
{
    stack<int> st;

    string str = "((((";

    int i = 0;

    while(str[i] != '\0')
    {
        cout << "inside the loop" << endl;
        if(str[i] == '(' || str[i] == '[' || str[i] == '{')
        {
            cout << "pushed" << endl;
            st.push(str[i]);
        }
        else
        {
            if(st.empty())
            {
                cout << "not balanced" << endl;
                break;
            }
            else
            {
                char ch = st.top();
                if((ch=='(' && str[i] == ')' ) || (ch == '[' && str[i] == ']') ||(ch == '{' && str[i] == '}'))
                {
                    cout << "popped" << endl;
                    st.pop();
                }
                else
                {
                    cout << "not balanced" << endl;
                    break;
                }

            }
        }

        i = i + 1;
    }

    if(!st.empty())
    {
        cout << "not balanced" << endl;
    }
    else
    {
       cout << "balanced";
    }

    return 1;
}