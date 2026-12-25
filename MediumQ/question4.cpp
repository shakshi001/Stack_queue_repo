#include<iostream>
#include<vector>
#include<stack>
#include<algorithm>
using namespace std;




int main()
{
    stack<int>st;

    vector<int>arr = {3 , 5 , -6 , 2 , -1 , 4};

    for (int i = 0; i < arr.size();i++)
    {
        if(arr[i]>=0)
        {
            st.push(arr[i]);
        }
        else
        {
            int val = st.top();
            if(val > abs(arr[i]))
            {
                continue;
            }
            else if(val == abs(arr[i]))
            {
                st.pop();
                continue;
            }
            else
            {
                while(!st.empty() && st.top()<abs(arr[i]))
                {
                    st.pop();
                }
                st.push(arr[i]);
            }

        }
    }

    vector<int> ans;
    while(!st.empty())
    {
        ans.push_back(st.top());
        st.pop();
    }
    reverse(ans.begin(), ans.end());
    for (int i = 0;i<ans.size();i++)
    {
        cout << ans[i] << endl;
    }

    
        return 1;
}