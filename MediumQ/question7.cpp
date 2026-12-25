#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>

using namespace std;

int main()
{
    int mode = (int)(1e9 + 7);
    int sum = 0;
    vector<int> arr = {3, 1, 2, 4};
    for (int i = 0; i < arr.size();i++)
    {
        int mini = INT_MAX;
        for (int j = i; j <arr.size();j++)
        {
            mini = min(mini, arr[j]);
             sum = sum + mini;
             sum = sum % mode;
        }
       // cout << mini << endl;
       
    }

   cout << sum << endl;
    return 1;
}